# Build mode: native (default) or emsdk
BUILD_MODE  ?= native

CFLAGS      = -Wall -Wextra -std=c99 -O2 -Wno-zero-length-array -Wno-empty-translation-unit
DEBUG_FLAGS = -O0 -g -DBE_DEBUG
TEST_FLAGS  = $(DEBUG_FLAGS) --coverage -fno-omit-frame-pointer -fsanitize=address -fsanitize=undefined
LIBS        = -lm
TARGET      = ../berry
CC          = clang # install clang!! gcc seems to produce a defect berry binary
MKDIR       = mkdir
LFLAGS      =
PREFIX      = /usr/local
BINDIR      = $(PREFIX)/bin

INCPATH     = src default re1.5 generate
SRCPATH     = src default re1.5
GENERATE    = generate
CONFIG      = default/berry_conf.h
COC         = tools/coc/coc
CONST_TAB   = $(GENERATE)/be_const_strtab.h
BUILDDIR    = build

# Emsdk-specific configuration
ifeq ($(BUILD_MODE), emsdk)
    # -Os at compile and at link time: without it at link, ASYNCIFY more than doubles berry.js
    CFLAGS   := -Wall -Wextra -std=c99 -Os -Wno-zero-length-array -Wno-empty-translation-unit
    LIBS     := -lm -ldl
    TARGET   := ../dist/berry.js
    CC       := emcc
    # Export JavaScript-to-Berry execution API functions
    # NO_EXIT_RUNTIME=1 keeps the runtime alive after main() exits so we can call berry_execute later
    LFLAGS   := -Os -s WASM=1 -s SINGLE_FILE=1 -s ASYNCIFY -s 'ASYNCIFY_IMPORTS=["_js_readbuffer"]' -s NO_EXIT_RUNTIME=1 \
                -s 'EXPORTED_FUNCTIONS=["_main","_berry_execute","_berry_execute_result","_berry_call_global","_berry_call_global_args","_berry_get_global","_berry_set_global","_berry_set_vm","_tasmota_millis","_malloc","_free"]' \
                -s 'EXPORTED_RUNTIME_METHODS=["ccall","cwrap","UTF8ToString","stringToUTF8","lengthBytesUTF8"]'
    # Use default config for emsdk unless PLATFORM_DIR is specified
    PLATFORM_DIR ?= default
    INCPATH  := src $(PLATFORM_DIR) re1.5 generate
    SRCPATH  := src $(PLATFORM_DIR) re1.5
    CONFIG   := $(PLATFORM_DIR)/berry_conf.h
    TARGETDIR := ../dist
    BUILDDIR := build-emsdk
endif

# Platform-specific configuration (only for native builds)
ifneq ($(BUILD_MODE), emsdk)
    ifeq ($(OS), Windows_NT) # Windows
        CFLAGS    += -Wno-format -DTASMOTA # for "%I64d" warning, mimick Tasmota env with 32 bits int and 32 bits float
        LFLAGS    += -Wl,--out-implib,berry.lib # export symbols lib for dll linked
        TARGET    := $(TARGET).exe
        PYTHON    ?= python # only for windows and need python3
        COC       := $(PYTHON) $(COC)
    else
        CFLAGS    += -DUSE_READLINE_LIB
        LIBS      += -lreadline -ldl
        OS        := $(shell uname)
        ifeq ($(OS), Linux)
            LFLAGS += -Wl,--export-dynamic
        endif
    endif
endif

# Animation DSL library (lib/libesp32/berry_anim_1d, the same files as in Tasmota).
# The kernels in C are always built. The transpiler and the engine are loaded from their
# Berry sources, unless ANIM_SOLID=1: then their solidified version is built in, as native
# modules `anim_1d_dsl` and `anim_1d`, to test what the firmware runs (see test_solidified.sh there).
ANIM_SRC    = ../lib/libesp32/berry_anim_1d/src
ANIM_C      = $(ANIM_SRC)/be_anim_1d_ntv.c
COCPATH     = $(SRCPATH) $(ANIM_SRC)
# USE_BERRY_ANIM_1D_DSL: the emulator always has the transpiler and the web page, so the
# kernels file is built as in a firmware that has them (anim_1d_ntv.studio() gives the address).
CFLAGS     += -DUSE_BERRY_ANIM_1D -DUSE_BERRY_ANIM_1D_DSL
ifeq ($(ANIM_SOLID), 1)
    ANIM_C  += $(ANIM_SRC)/be_anim_1d.c
    COCPATH += $(ANIM_SRC)/solidify
    CFLAGS  += -DUSE_BERRY_ANIM_1D_SOLIDIFIED
endif

ifneq ($(V), 1)
    Q=@
    MSG=@echo
else
    MSG=@true
endif

SRCS     = $(foreach dir, $(SRCPATH), $(wildcard $(dir)/*.c)) $(ANIM_C)
# objects of the sources outside of this directory (../lib/...) go to $(BUILDDIR)/lib/...
OBJS     = $(patsubst %.c, $(BUILDDIR)/%.o, $(subst ../,,$(SRCS)))
DEPS     = $(patsubst %.o, %.d, $(OBJS))
INCFLAGS = $(foreach dir, $(INCPATH), -I"$(dir)")

.PHONY : clean

all: $(TARGET)

debug: CFLAGS += $(DEBUG_FLAGS)
debug: all

test: CFLAGS += $(TEST_FLAGS)
test: LFLAGS += $(TEST_FLAGS)
test: all
	$(MSG) [Run Testcases...]
	$(Q) ./testall.be
	$(Q) $(RM) */*.gcno */*.gcda

$(TARGET): $(OBJS) $(TARGETDIR) bundle-modules
	$(MSG) [Linking...]
	$(Q) $(CC) $(OBJS) $(LFLAGS) $(LIBS) -o $@
ifeq ($(BUILD_MODE), emsdk)
	$(MSG) [Bundle] LED Anim-1D Studio, one file with the berry.js just linked
	$(Q) (cd .. && python3 scripts/bundle-studio.py)
endif
	$(MSG) done

# Bundle Berry modules into JavaScript for virtual filesystem
# This target runs after WASM build to generate berry-modules.js
bundle-modules:
ifeq ($(BUILD_MODE), emsdk)
	$(MSG) [Bundle] Berry modules for virtual filesystem
	$(Q) (cd .. && python3 scripts/bundle-berry-modules.py)
	$(MSG) [Bundle] Animation examples for browser UI
	$(Q) (cd .. && python3 scripts/bundle-animation-examples.py)
	$(MSG) done
endif

$(TARGETDIR):
	$(Q) $(MKDIR) -p $(TARGETDIR)

$(BUILDDIR)/%.o: %.c | $(BUILDDIR)
	$(MSG) [Compile] $<
	$(Q) $(MKDIR) -p $(dir $@)
	$(Q) $(CC) -MM $(CFLAGS) $(INCFLAGS) -MT"$(patsubst %.o,%.d,$@)" -MT"$@" $< > $(patsubst %.o,%.d,$@)
	$(Q) $(CC) $(CFLAGS) $(INCFLAGS) -c $< -o $@

$(BUILDDIR)/lib/%.o: ../lib/%.c | $(BUILDDIR)
	$(MSG) [Compile] $<
	$(Q) $(MKDIR) -p $(dir $@)
	$(Q) $(CC) -MM $(CFLAGS) $(INCFLAGS) -MT"$(patsubst %.o,%.d,$@)" -MT"$@" $< > $(patsubst %.o,%.d,$@)
	$(Q) $(CC) $(CFLAGS) $(INCFLAGS) -c $< -o $@

$(BUILDDIR):
	$(Q) $(MKDIR) -p $(BUILDDIR)

sinclude $(DEPS)

$(OBJS): $(CONST_TAB)

$(CONST_TAB): $(GENERATE) $(SRCS) $(CONFIG)
	$(MSG) [Prebuild] generate resources
	$(Q) $(COC) $(COCPATH) -c $(CONFIG) -o $(GENERATE)

$(GENERATE):
	$(Q) $(MKDIR) $(GENERATE)

install:
	mkdir -p $(DESTDIR)$(BINDIR)
	cp $(TARGET) $(DESTDIR)$(BINDIR)/$(TARGET)

uninstall:
	$(RM) $(DESTDIR)$(BINDIR)/$(TARGET)

prebuild: $(GENERATE)
	$(MSG) [Prebuild] generate resources
	$(Q) $(COC) -o $(GENERATE) $(COCPATH) -c $(CONFIG)
	$(MSG) done

clean:
	$(MSG) [Clean...]
	$(Q) $(RM) -r $(BUILDDIR) build build-emsdk $(GENERATE)/* berry.lib $(TARGET)
	$(MSG) done
