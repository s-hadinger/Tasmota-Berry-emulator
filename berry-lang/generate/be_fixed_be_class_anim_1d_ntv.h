#include "be_constobj.h"

static be_define_const_map_slots(be_class_anim_1d_ntv_map) {
    { be_ckey_weak(pal, -1), be_ckv_static_func(a1d_pal) },
    { be_ckey_weak(wave, -1), be_ckv_static_func(a1d_wave) },
    { be_ckey_weak(op, -1), be_ckv_static_func(a1d_op) },
    { be_ckey_weak(blob, -1), be_ckv_static_func(a1d_blob) },
    { be_ckey_weak(rseed, 9), be_ckv_static_func(a1d_rseed) },
    { be_ckey_weak(max, 21), be_ckv_static_func(a1d_max) },
    { be_ckey_weak(shift, 31), be_ckv_static_func(a1d_shift) },
    { be_ckey_weak(rand, -1), be_ckv_static_func(a1d_rand) },
    { be_ckey_weak(studio, 1), be_ckv_static_func(a1d_studio) },
    { be_ckey_weak(put, -1), be_ckv_static_func(a1d_put) },
    { be_ckey_weak(perf_str, 12), be_ckv_static_func(a1d_perf_str) },
    { be_ckey_weak(pick, -1), be_ckv_static_func(a1d_pick) },
    { be_ckey_weak(abs, 25), be_ckv_static_func(a1d_abs) },
    { be_ckey_weak(drift, 2), be_ckv_static_func(a1d_drift) },
    { be_ckey_weak(copy, 16), be_ckv_static_func(a1d_copy) },
    { be_ckey_weak(randx, -1), be_ckv_static_func(a1d_randx) },
    { be_ckey_weak(wav, -1), be_ckv_static_func(a1d_wav) },
    { be_ckey_weak(scale, 26), be_ckv_static_func(a1d_scale) },
    { be_ckey_weak(tile, -1), be_ckv_static_func(a1d_tile) },
    { be_ckey_weak(set_ma, -1), be_ckv_static_func(a1d_set_ma) },
    { be_ckey_weak(blur, 28), be_ckv_static_func(a1d_blur) },
    { be_ckey_weak(hsv, 22), be_ckv_static_func(a1d_hsv) },
    { be_ckey_weak(get, -1), be_ckv_static_func(a1d_get) },
    { be_ckey_weak(noise, 27), be_ckv_static_func(a1d_noise) },
    { be_ckey_weak(map, -1), be_ckv_static_func(a1d_map) },
    { be_ckey_weak(add, 18), be_ckv_static_func(a1d_add) },
    { be_ckey_weak(paint, -1), be_ckv_static_func(a1d_paint) },
    { be_ckey_weak(min, -1), be_ckv_static_func(a1d_min) },
    { be_ckey_weak(bar, -1), be_ckv_static_func(a1d_bar) },
    { be_ckey_weak(saw, -1), be_ckv_static_func(a1d_saw) },
    { be_ckey_weak(spark, -1), be_ckv_static_func(a1d_spark) },
    { be_ckey_weak(rotate, -1), be_ckv_static_func(a1d_rotate) },
    { be_ckey_weak(blend, -1), be_ckv_static_func(a1d_blend) },
};

static be_define_const_map(
    be_class_anim_1d_ntv_map,
    33
);

BE_EXPORT_VARIABLE be_define_const_class(
    be_class_anim_1d_ntv,
    0,
    NULL,
    anim_1d_ntv
);
