/* Solidification of anim_1d.h */
/********************************************************************\
* Generated code, don't edit                                         *
\********************************************************************/
#include "be_constobj.h"

extern const bclass be_class_anim_1d_anim;

/********************************************************************
** Solidified function: opacity
********************************************************************/
be_local_closure(class_anim_1d_anim_opacity,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    2,                          /* argc */
    2,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    ( &(const union bvaldata[ 4]) {     /* constants */
    /* K0   */  be_kv_str_weak(ft),
    /* K1   */  be_kv_str_weak(fd),
    /* K2   */  be_kv_str_weak(fb),
    /* K3   */  be_kv_str_weak(fa),
    }),
    ( &(const bbyte[ 4]) {     /* constant types */
    /* K0   */  BE_STRING,
    /* K1   */  BE_STRING,
    /* K2   */  BE_STRING,
    /* K3   */  BE_STRING,
    }),
    be_str_weak(opacity),
    &be_const_str_solidified,
    ( &(const binstruction[16]) {  /* code */
      0x88080100,  //  0000  GETMBR	R2	R0	K0
      0x04080202,  //  0001  SUB	R2	R1	R2
      0x880C0101,  //  0002  GETMBR	R3	R0	K1
      0x280C0403,  //  0003  GE	R3	R2	R3
      0x780E0001,  //  0004  JMPF	R3	#0007
      0x880C0102,  //  0005  GETMBR	R3	R0	K2
      0x70020007,  //  0006  JMP		#000F
      0x880C0103,  //  0007  GETMBR	R3	R0	K3
      0x88100102,  //  0008  GETMBR	R4	R0	K2
      0x88140103,  //  0009  GETMBR	R5	R0	K3
      0x04100805,  //  000A  SUB	R4	R4	R5
      0x08100802,  //  000B  MUL	R4	R4	R2
      0x88140101,  //  000C  GETMBR	R5	R0	K1
      0x0C100805,  //  000D  DIV	R4	R4	R5
      0x000C0604,  //  000E  ADD	R3	R3	R4
      0x80040600,  //  000F  RET	1	R3
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: start
********************************************************************/
be_local_closure(class_anim_1d_anim_start,   /* name */
  be_nested_proto(
    2,                          /* nstack */
    2,                          /* argc */
    2,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    0,                          /* has constants */
    NULL, NULL,                 /* no const */
    be_str_weak(start),
    &be_const_str_solidified,
    ( &(const binstruction[ 1]) {  /* code */
      0x80000000,  //  0000  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: stop
********************************************************************/
be_local_closure(class_anim_1d_anim_stop,   /* name */
  be_nested_proto(
    1,                          /* nstack */
    1,                          /* argc */
    2,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    0,                          /* has constants */
    NULL, NULL,                 /* no const */
    be_str_weak(stop),
    &be_const_str_solidified,
    ( &(const binstruction[ 1]) {  /* code */
      0x80000000,  //  0000  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: render
********************************************************************/
be_local_closure(class_anim_1d_anim_render,   /* name */
  be_nested_proto(
    4,                          /* nstack */
    4,                          /* argc */
    2,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    0,                          /* has constants */
    NULL, NULL,                 /* no const */
    be_str_weak(render),
    &be_const_str_solidified,
    ( &(const binstruction[ 1]) {  /* code */
      0x80000000,  //  0000  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified class: anim_1d_anim
********************************************************************/
be_local_class(anim_1d_anim,
    6,
    NULL,
    be_nested_map(10,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(opacity, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_anim_opacity_closure) },
        { be_ckey_weak(start, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_anim_start_closure) },
        { be_ckey_weak(t0, -1), BE_INDEX, be_kv_int(1) },
        { be_ckey_weak(fd, -1), BE_INDEX, be_kv_int(5) },
        { be_ckey_weak(on, -1), BE_INDEX, be_kv_int(0) },
        { be_ckey_weak(fb, 2), BE_INDEX, be_kv_int(3) },
        { be_ckey_weak(render, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_anim_render_closure) },
        { be_ckey_weak(stop, 6), BE_CLOSURE, be_kv_closure(class_anim_1d_anim_stop_closure) },
        { be_ckey_weak(fa, -1), BE_INDEX, be_kv_int(2) },
        { be_ckey_weak(ft, -1), BE_INDEX, be_kv_int(4) },
    })),
    be_str_weak(anim_1d_anim)
);

extern const bclass be_class_anim_1d_seq;

/********************************************************************
** Solidified function: init
********************************************************************/
be_local_closure(class_anim_1d_seq_init,   /* name */
  be_nested_proto(
    2,                          /* nstack */
    2,                          /* argc */
    2,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    ( &(const union bvaldata[ 1]) {     /* constants */
    /* K0   */  be_kv_str_weak(fn),
    }),
    ( &(const bbyte[ 1]) {     /* constant types */
    /* K0   */  BE_STRING,
    }),
    be_str_weak(init),
    &be_const_str_solidified,
    ( &(const binstruction[ 2]) {  /* code */
      0x90020001,  //  0000  SETMBR	R0	K0	R1
      0x80000000,  //  0001  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified class: anim_1d_seq
********************************************************************/
be_local_class(anim_1d_seq,
    8,
    NULL,
    be_nested_map(9,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(init, 7), BE_CLOSURE, be_kv_closure(class_anim_1d_seq_init_closure) },
        { be_ckey_weak(pc, 8), BE_INDEX, be_kv_int(1) },
        { be_ckey_weak(c1, 1), BE_INDEX, be_kv_int(4) },
        { be_ckey_weak(c0, -1), BE_INDEX, be_kv_int(3) },
        { be_ckey_weak(c3, -1), BE_INDEX, be_kv_int(6) },
        { be_ckey_weak(c2, -1), BE_INDEX, be_kv_int(5) },
        { be_ckey_weak(value, 0), BE_INDEX, be_kv_int(2) },
        { be_ckey_weak(fn, -1), BE_INDEX, be_kv_int(0) },
        { be_ckey_weak(due, -1), BE_INDEX, be_kv_int(7) },
    })),
    be_str_weak(anim_1d_seq)
);

/********************************************************************
** Solidified function: anim_1d_init
********************************************************************/
be_local_closure(anim_1d_init,   /* name */
  be_nested_proto(
    3,                          /* nstack */
    1,                          /* argc */
    0,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    ( &(const union bvaldata[ 1]) {     /* constants */
    /* K0   */  be_kv_str_weak(engine),
    }),
    ( &(const bbyte[ 1]) {     /* constant types */
    /* K0   */  BE_STRING,
    }),
    be_str_weak(anim_1d_init),
    &be_const_str_solidified,
    ( &(const binstruction[ 3]) {  /* code */
      0x8C040100,  //  0000  GETMET	R1	R0	K0
      0x7C040200,  //  0001  CALL	R1	1
      0x80040200,  //  0002  RET	1	R1
    })
  )
);
/*******************************************************************/

// compact class 'anim_1d_engine' ktab size: 148, total: 354 (saved 206 bvalues)
static const union bvaldata be_kval_class_anim_1d_engine[148] = {
  /* K0   */  be_kv_str_weak(clock),
  /* K1   */  be_kv_str_weak(anims),
  /* K2   */  be_kv_int(0),
  /* K3   */  be_kv_int(1),
  /* K4   */  be_kv_str_weak(stop),
  /* K5   */  be_kv_str_weak(seqs),
  /* K6   */  be_kv_str_weak(cur),
  /* K7   */  be_kv_str_weak(seq),
  /* K8   */  be_kv_str_weak(find),
  /* K9   */  be_kv_str_weak(remove),
  /* K10  */  be_kv_str_weak(due),
  /* K11  */  be_kv_str_weak(unwait),
  /* K12  */  be_kv_str_weak(on),
  /* K13  */  be_kv_str_weak(fa),
  /* K14  */  be_kv_str_weak(opacity),
  /* K15  */  be_kv_str_weak(fb),
  /* K16  */  be_kv_str_weak(ft),
  /* K17  */  be_kv_str_weak(fd),
  /* K18  */  be_kv_int(2),
  /* K19  */  be_kv_str_weak(drop),
  /* K20  */  be_kv_str_weak(waits),
  /* K21  */  be_kv_str_weak(light),
  /* K22  */  be_kv_str_weak(kept),
  /* K23  */  be_kv_str_weak(scheme),
  /* K24  */  be_kv_str_weak(berry),
  /* K25  */  be_kv_str_weak(tasmota),
  /* K26  */  be_kv_str_weak(log),
  /* K27  */  be_kv_str_weak(A1D_X3A_X20anim_1d_X2Ebe_X20not_X20started_X2C_X20the_X20light_X20scheme_X20is_X20not_X20_X27berry_X27),
  /* K28  */  be_kv_str_weak(channel),
  /* K29  */  be_kv_str_weak(dir),
  /* K30  */  be_kv_str_weak(file),
  /* K31  */  be_kv_str_weak(A1D_X3A_X20_X25s_X20started),
  /* K32  */  be_kv_str_weak(A1D_X3A_X20_X25s_X20not_X20started_X3A_X20_X25s_X20_X25s),
  /* K33  */  be_kv_str_weak(fire),
  /* K34  */  be_kv_str_weak(event),
  /* K35  */  be_kv_str_weak(global),
  /* K36  */  be_kv_str_weak(gpio),
  /* K37  */  be_kv_str_weak(pin_used),
  /* K38  */  be_kv_str_weak(WS2812),
  /* K39  */  be_kv_str_weak(WS2812_X2D_X25s_X20is_X20not_X20configured),
  /* K40  */  be_kv_str_weak(value_error),
  /* K41  */  be_kv_str_weak(number_X20of_X20LEDs_X20expected),
  /* K42  */  be_kv_str_weak(ch),
  /* K43  */  be_kv_str_weak(n),
  /* K44  */  be_kv_str_weak(strip),
  /* K45  */  be_kv_str_weak(clear),
  /* K46  */  be_kv_str_weak(use_strip),
  /* K47  */  be_kv_str_weak(Leds),
  /* K48  */  be_kv_str_weak(pin),
  /* K49  */  be_kv_str_weak(subscribe),
  /* K50  */  be_kv_str_weak(push),
  /* K51  */  be_kv_str_weak(negative_X20animation_X20array_X20size),
  /* K52  */  be_kv_str_weak(array_left),
  /* K53  */  be_kv_str_weak(animation_X20array_X20budget_X20_X25s_X20exceeded),
  /* K54  */  be_kv_str_weak(array_max),
  /* K55  */  be_kv_str_weak(now),
  /* K56  */  be_kv_str_weak(start_seq),
  /* K57  */  be_kv_str_weak(check_strip),
  /* K58  */  be_kv_str_weak(start_anim),
  /* K59  */  be_kv_str_weak(t0),
  /* K60  */  be_kv_str_weak(millis),
  /* K61  */  be_kv_str_weak(last),
  /* K62  */  be_kv_str_weak(tick_ms),
  /* K63  */  be_kv_str_weak(can_show),
  /* K64  */  be_kv_str_weak(lit),
  /* K65  */  be_kv_str_weak(main),
  /* K66  */  be_kv_str_weak(want),
  /* K67  */  be_kv_str_weak(paused_at),
  /* K68  */  be_kv_str_weak(hold),
  /* K69  */  be_kv_str_weak(skew),
  /* K70  */  be_kv_str_weak(cur_tick),
  /* K71  */  be_kv_str_weak(micros),
  /* K72  */  be_kv_str_weak(run_seq),
  /* K73  */  be_kv_str_weak(frame),
  /* K74  */  be_kv_str_weak(setbytes),
  /* K75  */  be_kv_str_weak(black),
  /* K76  */  be_kv_str_weak(set_ma),
  /* K77  */  be_kv_str_weak(loop_left),
  /* K78  */  be_kv_str_weak(loop_max),
  /* K79  */  be_kv_str_weak(render),
  /* K80  */  be_kv_str_weak(err),
  /* K81  */  be_kv_str_weak(set_bri),
  /* K82  */  be_kv_str_weak(push_pixels_buffer_argb),
  /* K83  */  be_kv_str_weak(show),
  /* K84  */  be_kv_str_weak(pf),
  /* K85  */  be_kv_str_weak(perf),
  /* K86  */  be_kv_str_weak(pft),
  /* K87  */  be_kv_str_weak(perf_log),
  /* K88  */  be_kv_str_weak(anim_1d_X2Ebe),
  /* K89  */  be_kv_str_weak(anim_1d_ch_X25s__X25s_X2Ebe),
  /* K90  */  be_kv_str_weak(get),
  /* K91  */  be_kv_str_weak(power),
  /* K92  */  be_kv_str_weak(inputs),
  /* K93  */  be_kv_str_weak(abi),
  /* K94  */  be_kv_str_weak(string),
  /* K95  */  be_kv_str_weak(format),
  /* K96  */  be_kv_str_weak(anim_1d_X200x_X2504X_X20required_X2C_X20runtime_X200x_X2504X),
  /* K97  */  be_kv_str_weak(version_error),
  /* K98  */  be_kv_str_weak(reset),
  /* K99  */  be_kv_str_weak(seeded),
  /* K100 */  be_kv_int(16777215),
  /* K101 */  be_kv_str_weak(rseed),
  /* K102 */  be_kv_str_weak(fl),
  /* K103 */  be_kv_str_weak(add_fast_loop),
  /* K104 */  be_kv_str_weak(errors),
  /* K105 */  be_kv_str_weak(anim_1d_X3A_X20error_X20in_X20_X25s_X3A_X20_X25s_X20_X25s),
  /* K106 */  be_kv_str_weak(handlers),
  /* K107 */  be_kv_str_weak(value),
  /* K108 */  be_kv_str_weak(stop_iteration),
  /* K109 */  be_kv_str_weak(pool),
  /* K110 */  be_kv_str_weak(introspect),
  /* K111 */  be_kv_str_weak(copy),
  /* K112 */  be_kv_str_weak(subs),
  /* K113 */  be_kv_str_weak(keys),
  /* K114 */  be_kv_str_weak(rule),
  /* K115 */  be_kv_str_weak(remove_rule),
  /* K116 */  be_kv_str_weak(anim_1d),
  /* K117 */  be_kv_str_weak(cron),
  /* K118 */  be_kv_str_weak(remove_cron),
  /* K119 */  be_kv_str_weak(remove_fast_loop),
  /* K120 */  be_kv_str_weak(sources),
  /* K121 */  be_kv_str_weak(fn),
  /* K122 */  be_kv_str_weak(pc),
  /* K123 */  be_kv_str_weak(sequence),
  /* K124 */  be_kv_str_weak(start),
  /* K125 */  be_kv_str_weak(_X25s_X20start),
  /* K126 */  be_kv_str_weak(negative_X20animation_X20loop_X20count),
  /* K127 */  be_kv_str_weak(animation_X20loop_X20budget_X20_X25s_X20exceeded),
  /* K128 */  be_kv_str_weak(_X2F),
  /* K129 */  be_kv_str_weak(path),
  /* K130 */  be_kv_str_weak(exists),
  /* K131 */  be_kv_str_weak(listdir),
  /* K132 */  be_kv_str_weak(split),
  /* K133 */  be_kv_str_weak(_),
  /* K134 */  be_kv_int(2147483647),
  /* K135 */  be_kv_int(3),
  /* K136 */  be_kv_str_weak(length),
  /* K137 */  be_kv_str_weak(_p),
  /* K138 */  be_kv_str_weak(set),
  /* K139 */  be_kv_int(-16777216),
  /* K140 */  be_kv_str_weak(resize),
  /* K141 */  be_kv_str_weak(loglevel),
  /* K142 */  be_kv_str_weak(perf_str),
  /* K143 */  be_kv_str_weak(_X0A),
  /* K144 */  be_kv_str_weak(contains),
  /* K145 */  be_kv_str_weak(add_rule),
  /* K146 */  be_kv_str_weak(add_cron),
  /* K147 */  be_kv_str_weak(unknown_X20trigger_X20source_X20),
};
static const bbyte be_ktype_class_anim_1d_engine[148] = {
  /* K0   */  BE_STRING,
  /* K1   */  BE_STRING,
  /* K2   */  BE_INT,
  /* K3   */  BE_INT,
  /* K4   */  BE_STRING,
  /* K5   */  BE_STRING,
  /* K6   */  BE_STRING,
  /* K7   */  BE_STRING,
  /* K8   */  BE_STRING,
  /* K9   */  BE_STRING,
  /* K10  */  BE_STRING,
  /* K11  */  BE_STRING,
  /* K12  */  BE_STRING,
  /* K13  */  BE_STRING,
  /* K14  */  BE_STRING,
  /* K15  */  BE_STRING,
  /* K16  */  BE_STRING,
  /* K17  */  BE_STRING,
  /* K18  */  BE_INT,
  /* K19  */  BE_STRING,
  /* K20  */  BE_STRING,
  /* K21  */  BE_STRING,
  /* K22  */  BE_STRING,
  /* K23  */  BE_STRING,
  /* K24  */  BE_STRING,
  /* K25  */  BE_STRING,
  /* K26  */  BE_STRING,
  /* K27  */  BE_STRING,
  /* K28  */  BE_STRING,
  /* K29  */  BE_STRING,
  /* K30  */  BE_STRING,
  /* K31  */  BE_STRING,
  /* K32  */  BE_STRING,
  /* K33  */  BE_STRING,
  /* K34  */  BE_STRING,
  /* K35  */  BE_STRING,
  /* K36  */  BE_STRING,
  /* K37  */  BE_STRING,
  /* K38  */  BE_STRING,
  /* K39  */  BE_STRING,
  /* K40  */  BE_STRING,
  /* K41  */  BE_STRING,
  /* K42  */  BE_STRING,
  /* K43  */  BE_STRING,
  /* K44  */  BE_STRING,
  /* K45  */  BE_STRING,
  /* K46  */  BE_STRING,
  /* K47  */  BE_STRING,
  /* K48  */  BE_STRING,
  /* K49  */  BE_STRING,
  /* K50  */  BE_STRING,
  /* K51  */  BE_STRING,
  /* K52  */  BE_STRING,
  /* K53  */  BE_STRING,
  /* K54  */  BE_STRING,
  /* K55  */  BE_STRING,
  /* K56  */  BE_STRING,
  /* K57  */  BE_STRING,
  /* K58  */  BE_STRING,
  /* K59  */  BE_STRING,
  /* K60  */  BE_STRING,
  /* K61  */  BE_STRING,
  /* K62  */  BE_STRING,
  /* K63  */  BE_STRING,
  /* K64  */  BE_STRING,
  /* K65  */  BE_STRING,
  /* K66  */  BE_STRING,
  /* K67  */  BE_STRING,
  /* K68  */  BE_STRING,
  /* K69  */  BE_STRING,
  /* K70  */  BE_STRING,
  /* K71  */  BE_STRING,
  /* K72  */  BE_STRING,
  /* K73  */  BE_STRING,
  /* K74  */  BE_STRING,
  /* K75  */  BE_STRING,
  /* K76  */  BE_STRING,
  /* K77  */  BE_STRING,
  /* K78  */  BE_STRING,
  /* K79  */  BE_STRING,
  /* K80  */  BE_STRING,
  /* K81  */  BE_STRING,
  /* K82  */  BE_STRING,
  /* K83  */  BE_STRING,
  /* K84  */  BE_STRING,
  /* K85  */  BE_STRING,
  /* K86  */  BE_STRING,
  /* K87  */  BE_STRING,
  /* K88  */  BE_STRING,
  /* K89  */  BE_STRING,
  /* K90  */  BE_STRING,
  /* K91  */  BE_STRING,
  /* K92  */  BE_STRING,
  /* K93  */  BE_STRING,
  /* K94  */  BE_STRING,
  /* K95  */  BE_STRING,
  /* K96  */  BE_STRING,
  /* K97  */  BE_STRING,
  /* K98  */  BE_STRING,
  /* K99  */  BE_STRING,
  /* K100 */  BE_INT,
  /* K101 */  BE_STRING,
  /* K102 */  BE_STRING,
  /* K103 */  BE_STRING,
  /* K104 */  BE_STRING,
  /* K105 */  BE_STRING,
  /* K106 */  BE_STRING,
  /* K107 */  BE_STRING,
  /* K108 */  BE_STRING,
  /* K109 */  BE_STRING,
  /* K110 */  BE_STRING,
  /* K111 */  BE_STRING,
  /* K112 */  BE_STRING,
  /* K113 */  BE_STRING,
  /* K114 */  BE_STRING,
  /* K115 */  BE_STRING,
  /* K116 */  BE_STRING,
  /* K117 */  BE_STRING,
  /* K118 */  BE_STRING,
  /* K119 */  BE_STRING,
  /* K120 */  BE_STRING,
  /* K121 */  BE_STRING,
  /* K122 */  BE_STRING,
  /* K123 */  BE_STRING,
  /* K124 */  BE_STRING,
  /* K125 */  BE_STRING,
  /* K126 */  BE_STRING,
  /* K127 */  BE_STRING,
  /* K128 */  BE_STRING,
  /* K129 */  BE_STRING,
  /* K130 */  BE_STRING,
  /* K131 */  BE_STRING,
  /* K132 */  BE_STRING,
  /* K133 */  BE_STRING,
  /* K134 */  BE_INT,
  /* K135 */  BE_INT,
  /* K136 */  BE_STRING,
  /* K137 */  BE_STRING,
  /* K138 */  BE_STRING,
  /* K139 */  BE_INT,
  /* K140 */  BE_STRING,
  /* K141 */  BE_STRING,
  /* K142 */  BE_STRING,
  /* K143 */  BE_STRING,
  /* K144 */  BE_STRING,
  /* K145 */  BE_STRING,
  /* K146 */  BE_STRING,
  /* K147 */  BE_STRING,
};


extern const bclass be_class_anim_1d_engine;

/********************************************************************
** Solidified function: stop
********************************************************************/
be_local_closure(class_anim_1d_engine_stop,   /* name */
  be_nested_proto(
    9,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(stop),
    &be_const_str_solidified,
    ( &(const binstruction[75]) {  /* code */
      0x8C0C0100,  //  0000  GETMET	R3	R0	K0
      0x7C0C0200,  //  0001  CALL	R3	1
      0x4C100000,  //  0002  LDNIL	R4
      0x1C100204,  //  0003  EQ	R4	R1	R4
      0x7812001E,  //  0004  JMPF	R4	#0024
      0x6010000C,  //  0005  GETGBL	R4	G12
      0x88140101,  //  0006  GETMBR	R5	R0	K1
      0x7C100200,  //  0007  CALL	R4	1
      0x24140902,  //  0008  GT	R5	R4	K2
      0x78160006,  //  0009  JMPF	R5	#0011
      0x04100903,  //  000A  SUB	R4	R4	K3
      0x8C140104,  //  000B  GETMET	R5	R0	K4
      0x881C0101,  //  000C  GETMBR	R7	R0	K1
      0x941C0E04,  //  000D  GETIDX	R7	R7	R4
      0x5C200400,  //  000E  MOVE	R8	R2
      0x7C140600,  //  000F  CALL	R5	3
      0x7001FFF6,  //  0010  JMP		#0008
      0x6014000C,  //  0011  GETGBL	R5	G12
      0x88180105,  //  0012  GETMBR	R6	R0	K5
      0x7C140200,  //  0013  CALL	R5	1
      0x5C100A00,  //  0014  MOVE	R4	R5
      0x24140902,  //  0015  GT	R5	R4	K2
      0x7816000B,  //  0016  JMPF	R5	#0023
      0x04100903,  //  0017  SUB	R4	R4	K3
      0x88140105,  //  0018  GETMBR	R5	R0	K5
      0x94140A04,  //  0019  GETIDX	R5	R5	R4
      0x88180106,  //  001A  GETMBR	R6	R0	K6
      0x20140A06,  //  001B  NE	R5	R5	R6
      0x78160004,  //  001C  JMPF	R5	#0022
      0x8C140104,  //  001D  GETMET	R5	R0	K4
      0x881C0105,  //  001E  GETMBR	R7	R0	K5
      0x941C0E04,  //  001F  GETIDX	R7	R7	R4
      0x58200002,  //  0020  LDCONST	R8	K2
      0x7C140600,  //  0021  CALL	R5	3
      0x7001FFF1,  //  0022  JMP		#0015
      0x70020025,  //  0023  JMP		#004A
      0x6010000F,  //  0024  GETGBL	R4	G15
      0x5C140200,  //  0025  MOVE	R5	R1
      0x88180107,  //  0026  GETMBR	R6	R0	K7
      0x7C100400,  //  0027  CALL	R4	2
      0x78120010,  //  0028  JMPF	R4	#003A
      0x88100105,  //  0029  GETMBR	R4	R0	K5
      0x8C100908,  //  002A  GETMET	R4	R4	K8
      0x5C180200,  //  002B  MOVE	R6	R1
      0x7C100400,  //  002C  CALL	R4	2
      0x4C140000,  //  002D  LDNIL	R5
      0x20140805,  //  002E  NE	R5	R4	R5
      0x78160003,  //  002F  JMPF	R5	#0034
      0x88140105,  //  0030  GETMBR	R5	R0	K5
      0x8C140B09,  //  0031  GETMET	R5	R5	K9
      0x5C1C0800,  //  0032  MOVE	R7	R4
      0x7C140400,  //  0033  CALL	R5	2
      0x4C140000,  //  0034  LDNIL	R5
      0x90061405,  //  0035  SETMBR	R1	K10	R5
      0x8C14010B,  //  0036  GETMET	R5	R0	K11
      0x5C1C0200,  //  0037  MOVE	R7	R1
      0x7C140400,  //  0038  CALL	R5	2
      0x7002000F,  //  0039  JMP		#004A
      0x8810030C,  //  003A  GETMBR	R4	R1	K12
      0x7812000D,  //  003B  JMPF	R4	#004A
      0x24100502,  //  003C  GT	R4	R2	K2
      0x78120008,  //  003D  JMPF	R4	#0047
      0x8C10030E,  //  003E  GETMET	R4	R1	K14
      0x5C180600,  //  003F  MOVE	R6	R3
      0x7C100400,  //  0040  CALL	R4	2
      0x90061A04,  //  0041  SETMBR	R1	K13	R4
      0x90061F02,  //  0042  SETMBR	R1	K15	K2
      0x90062003,  //  0043  SETMBR	R1	K16	R3
      0x90062202,  //  0044  SETMBR	R1	K17	R2
      0x90061912,  //  0045  SETMBR	R1	K12	K18
      0x70020002,  //  0046  JMP		#004A
      0x8C100113,  //  0047  GETMET	R4	R0	K19
      0x5C180200,  //  0048  MOVE	R6	R1
      0x7C100400,  //  0049  CALL	R4	2
      0x80000000,  //  004A  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: unwait
********************************************************************/
be_local_closure(class_anim_1d_engine_unwait,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(unwait),
    &be_const_str_solidified,
    ( &(const binstruction[18]) {  /* code */
      0x6008000C,  //  0000  GETGBL	R2	G12
      0x880C0114,  //  0001  GETMBR	R3	R0	K20
      0x7C080200,  //  0002  CALL	R2	1
      0x04080503,  //  0003  SUB	R2	R2	K3
      0x280C0502,  //  0004  GE	R3	R2	K2
      0x780E000A,  //  0005  JMPF	R3	#0011
      0x880C0114,  //  0006  GETMBR	R3	R0	K20
      0x940C0602,  //  0007  GETIDX	R3	R3	R2
      0x940C0702,  //  0008  GETIDX	R3	R3	K2
      0x1C0C0601,  //  0009  EQ	R3	R3	R1
      0x780E0003,  //  000A  JMPF	R3	#000F
      0x880C0114,  //  000B  GETMBR	R3	R0	K20
      0x8C0C0709,  //  000C  GETMET	R3	R3	K9
      0x5C140400,  //  000D  MOVE	R5	R2
      0x7C0C0400,  //  000E  CALL	R3	2
      0x04080503,  //  000F  SUB	R2	R2	K3
      0x7001FFF2,  //  0010  JMP		#0004
      0x80000000,  //  0011  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: boot
********************************************************************/
be_local_closure(class_anim_1d_engine_boot,   /* name */
  be_nested_proto(
    12,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(boot),
    &be_const_str_solidified,
    ( &(const binstruction[57]) {  /* code */
      0xA4062A00,  //  0000  IMPORT	R1	K21
      0x8C080116,  //  0001  GETMET	R2	R0	K22
      0x7C080200,  //  0002  CALL	R2	1
      0x4C0C0000,  //  0003  LDNIL	R3
      0x1C0C0403,  //  0004  EQ	R3	R2	R3
      0x780E0000,  //  0005  JMPF	R3	#0007
      0x80000600,  //  0006  RET	0
      0x940C0503,  //  0007  GETIDX	R3	R2	K3
      0x1C0C0703,  //  0008  EQ	R3	R3	K3
      0x780E0009,  //  0009  JMPF	R3	#0014
      0x8C0C0317,  //  000A  GETMET	R3	R1	K23
      0x7C0C0200,  //  000B  CALL	R3	1
      0x200C0718,  //  000C  NE	R3	R3	K24
      0x780E0005,  //  000D  JMPF	R3	#0014
      0xB80E3200,  //  000E  GETNGBL	R3	K25
      0x8C0C071A,  //  000F  GETMET	R3	R3	K26
      0x5814001B,  //  0010  LDCONST	R5	K27
      0x58180012,  //  0011  LDCONST	R6	K18
      0x7C0C0600,  //  0012  CALL	R3	3
      0x80000600,  //  0013  RET	0
      0xA8020014,  //  0014  EXBLK	0	#002A
      0x8C0C011C,  //  0015  GETMET	R3	R0	K28
      0x94140503,  //  0016  GETIDX	R5	R2	K3
      0x94180512,  //  0017  GETIDX	R6	R2	K18
      0x7C0C0600,  //  0018  CALL	R3	3
      0x600C000D,  //  0019  GETGBL	R3	G13
      0x8810011D,  //  001A  GETMBR	R4	R0	K29
      0x94140502,  //  001B  GETIDX	R5	R2	K2
      0x00100805,  //  001C  ADD	R4	R4	R5
      0x5814001E,  //  001D  LDCONST	R5	K30
      0x7C0C0400,  //  001E  CALL	R3	2
      0x7C0C0000,  //  001F  CALL	R3	0
      0xB80E3200,  //  0020  GETNGBL	R3	K25
      0x8C0C071A,  //  0021  GETMET	R3	R3	K26
      0x60140018,  //  0022  GETGBL	R5	G24
      0x5818001F,  //  0023  LDCONST	R6	K31
      0x941C0502,  //  0024  GETIDX	R7	R2	K2
      0x7C140400,  //  0025  CALL	R5	2
      0x58180012,  //  0026  LDCONST	R6	K18
      0x7C0C0600,  //  0027  CALL	R3	3
      0xA8040001,  //  0028  EXBLK	1	1
      0x7002000D,  //  0029  JMP		#0038
      0xAC0C0002,  //  002A  CATCH	R3	0	2
      0x7002000A,  //  002B  JMP		#0037
      0xB8163200,  //  002C  GETNGBL	R5	K25
      0x8C140B1A,  //  002D  GETMET	R5	R5	K26
      0x601C0018,  //  002E  GETGBL	R7	G24
      0x58200020,  //  002F  LDCONST	R8	K32
      0x94240502,  //  0030  GETIDX	R9	R2	K2
      0x5C280600,  //  0031  MOVE	R10	R3
      0x5C2C0800,  //  0032  MOVE	R11	R4
      0x7C1C0800,  //  0033  CALL	R7	4
      0x58200012,  //  0034  LDCONST	R8	K18
      0x7C140600,  //  0035  CALL	R5	3
      0x70020000,  //  0036  JMP		#0038
      0xB0080000,  //  0037  RAISE	2	R0	R0
      0x80000000,  //  0038  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: event
********************************************************************/
be_local_closure(class_anim_1d_engine_event,   /* name */
  be_nested_proto(
    8,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(event),
    &be_const_str_solidified,
    ( &(const binstruction[ 6]) {  /* code */
      0x8C0C0121,  //  0000  GETMET	R3	R0	K33
      0x58140022,  //  0001  LDCONST	R5	K34
      0x5C180200,  //  0002  MOVE	R6	R1
      0x5C1C0400,  //  0003  MOVE	R7	R2
      0x7C0C0800,  //  0004  CALL	R3	4
      0x80000000,  //  0005  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: channel
********************************************************************/
be_local_closure(class_anim_1d_engine_channel,   /* name */
  be_nested_proto(
    14,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(channel),
    &be_const_str_solidified,
    ( &(const binstruction[54]) {  /* code */
      0xA40E4600,  //  0000  IMPORT	R3	K35
      0xA4124800,  //  0001  IMPORT	R4	K36
      0x14140303,  //  0002  LT	R5	R1	K3
      0x74160007,  //  0003  JMPT	R5	#000C
      0x54160007,  //  0004  LDINT	R5	8
      0x24140205,  //  0005  GT	R5	R1	R5
      0x74160004,  //  0006  JMPT	R5	#000C
      0x8C140925,  //  0007  GETMET	R5	R4	K37
      0x881C0926,  //  0008  GETMBR	R7	R4	K38
      0x04200303,  //  0009  SUB	R8	R1	K3
      0x7C140600,  //  000A  CALL	R5	3
      0x74160004,  //  000B  JMPT	R5	#0011
      0x60140018,  //  000C  GETGBL	R5	G24
      0x58180027,  //  000D  LDCONST	R6	K39
      0x5C1C0200,  //  000E  MOVE	R7	R1
      0x7C140400,  //  000F  CALL	R5	2
      0xB0065005,  //  0010  RAISE	1	K40	R5
      0x24140303,  //  0011  GT	R5	R1	K3
      0x78160005,  //  0012  JMPF	R5	#0019
      0x4C140000,  //  0013  LDNIL	R5
      0x1C140405,  //  0014  EQ	R5	R2	R5
      0x74160001,  //  0015  JMPT	R5	#0018
      0x14140503,  //  0016  LT	R5	R2	K3
      0x78160000,  //  0017  JMPF	R5	#0019
      0xB0065129,  //  0018  RAISE	1	K40	K41
      0x8814012A,  //  0019  GETMBR	R5	R0	K42
      0x4C180000,  //  001A  LDNIL	R6
      0x20140A06,  //  001B  NE	R5	R5	R6
      0x78160008,  //  001C  JMPF	R5	#0026
      0x8814012A,  //  001D  GETMBR	R5	R0	K42
      0x20140A01,  //  001E  NE	R5	R5	R1
      0x78160005,  //  001F  JMPF	R5	#0026
      0x8814012B,  //  0020  GETMBR	R5	R0	K43
      0x24140B02,  //  0021  GT	R5	R5	K2
      0x78160002,  //  0022  JMPF	R5	#0026
      0x8814012C,  //  0023  GETMBR	R5	R0	K44
      0x8C140B2D,  //  0024  GETMET	R5	R5	K45
      0x7C140200,  //  0025  CALL	R5	1
      0x8C14012E,  //  0026  GETMET	R5	R0	K46
      0x1C1C0303,  //  0027  EQ	R7	R1	K3
      0x781E0002,  //  0028  JMPF	R7	#002C
      0x8C1C072F,  //  0029  GETMET	R7	R3	K47
      0x7C1C0200,  //  002A  CALL	R7	1
      0x70020006,  //  002B  JMP		#0033
      0x8C1C072F,  //  002C  GETMET	R7	R3	K47
      0x5C240400,  //  002D  MOVE	R9	R2
      0x8C280930,  //  002E  GETMET	R10	R4	K48
      0x88300926,  //  002F  GETMBR	R12	R4	K38
      0x04340303,  //  0030  SUB	R13	R1	K3
      0x7C280600,  //  0031  CALL	R10	3
      0x7C1C0600,  //  0032  CALL	R7	3
      0x7C140400,  //  0033  CALL	R5	2
      0x90025401,  //  0034  SETMBR	R0	K42	R1
      0x80000000,  //  0035  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: wait
********************************************************************/
be_local_closure(class_anim_1d_engine_wait,   /* name */
  be_nested_proto(
    8,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(wait),
    &be_const_str_solidified,
    ( &(const binstruction[16]) {  /* code */
      0x8C10010B,  //  0000  GETMET	R4	R0	K11
      0x5C180200,  //  0001  MOVE	R6	R1
      0x7C100400,  //  0002  CALL	R4	2
      0x8C100131,  //  0003  GETMET	R4	R0	K49
      0x5C180400,  //  0004  MOVE	R6	R2
      0x5C1C0600,  //  0005  MOVE	R7	R3
      0x7C100600,  //  0006  CALL	R4	3
      0x88100114,  //  0007  GETMBR	R4	R0	K20
      0x8C100932,  //  0008  GETMET	R4	R4	K50
      0x60180012,  //  0009  GETGBL	R6	G18
      0x7C180000,  //  000A  CALL	R6	0
      0x401C0C01,  //  000B  CONNECT	R7	R6	R1
      0x401C0C02,  //  000C  CONNECT	R7	R6	R2
      0x401C0C03,  //  000D  CONNECT	R7	R6	R3
      0x7C100400,  //  000E  CALL	R4	2
      0x80000000,  //  000F  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: arr
********************************************************************/
be_local_closure(class_anim_1d_engine_arr,   /* name */
  be_nested_proto(
    7,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(arr),
    &be_const_str_solidified,
    ( &(const binstruction[26]) {  /* code */
      0x140C0302,  //  0000  LT	R3	R1	K2
      0x780E0000,  //  0001  JMPF	R3	#0003
      0xB0065133,  //  0002  RAISE	1	K40	K51
      0x880C0134,  //  0003  GETMBR	R3	R0	K52
      0x240C0203,  //  0004  GT	R3	R1	R3
      0x780E0004,  //  0005  JMPF	R3	#000B
      0x600C0018,  //  0006  GETGBL	R3	G24
      0x58100035,  //  0007  LDCONST	R4	K53
      0x88140136,  //  0008  GETMBR	R5	R0	K54
      0x7C0C0400,  //  0009  CALL	R3	2
      0xB0065003,  //  000A  RAISE	1	K40	R3
      0x880C0134,  //  000B  GETMBR	R3	R0	K52
      0x040C0601,  //  000C  SUB	R3	R3	R1
      0x90026803,  //  000D  SETMBR	R0	K52	R3
      0x600C0012,  //  000E  GETGBL	R3	G18
      0x7C0C0000,  //  000F  CALL	R3	0
      0x6010000C,  //  0010  GETGBL	R4	G12
      0x5C140600,  //  0011  MOVE	R5	R3
      0x7C100200,  //  0012  CALL	R4	1
      0x14100801,  //  0013  LT	R4	R4	R1
      0x78120003,  //  0014  JMPF	R4	#0019
      0x8C100732,  //  0015  GETMET	R4	R3	K50
      0x5C180400,  //  0016  MOVE	R6	R2
      0x7C100400,  //  0017  CALL	R4	2
      0x7001FFF6,  //  0018  JMP		#0010
      0x80040600,  //  0019  RET	1	R3
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: play
********************************************************************/
be_local_closure(class_anim_1d_engine_play,   /* name */
  be_nested_proto(
    9,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(play),
    &be_const_str_solidified,
    ( &(const binstruction[45]) {  /* code */
      0x8C0C0100,  //  0000  GETMET	R3	R0	K0
      0x7C0C0200,  //  0001  CALL	R3	1
      0x6010000F,  //  0002  GETGBL	R4	G15
      0x5C140200,  //  0003  MOVE	R5	R1
      0x88180107,  //  0004  GETMBR	R6	R0	K7
      0x7C100400,  //  0005  CALL	R4	2
      0x78120004,  //  0006  JMPF	R4	#000C
      0x90026E03,  //  0007  SETMBR	R0	K55	R3
      0x8C100138,  //  0008  GETMET	R4	R0	K56
      0x5C180200,  //  0009  MOVE	R6	R1
      0x7C100400,  //  000A  CALL	R4	2
      0x80000800,  //  000B  RET	0
      0x58100002,  //  000C  LDCONST	R4	K2
      0x8814030C,  //  000D  GETMBR	R5	R1	K12
      0x78160004,  //  000E  JMPF	R5	#0014
      0x8C14030E,  //  000F  GETMET	R5	R1	K14
      0x5C1C0600,  //  0010  MOVE	R7	R3
      0x7C140400,  //  0011  CALL	R5	2
      0x5C100A00,  //  0012  MOVE	R4	R5
      0x7002000C,  //  0013  JMP		#0021
      0x8C140139,  //  0014  GETMET	R5	R0	K57
      0x7C140200,  //  0015  CALL	R5	1
      0x8C14013A,  //  0016  GETMET	R5	R0	K58
      0x5C1C0200,  //  0017  MOVE	R7	R1
      0x8820012B,  //  0018  GETMBR	R8	R0	K43
      0x7C140600,  //  0019  CALL	R5	3
      0x74160000,  //  001A  JMPT	R5	#001C
      0x80000A00,  //  001B  RET	0
      0x90067603,  //  001C  SETMBR	R1	K59	R3
      0x88140101,  //  001D  GETMBR	R5	R0	K1
      0x8C140B32,  //  001E  GETMET	R5	R5	K50
      0x5C1C0200,  //  001F  MOVE	R7	R1
      0x7C140400,  //  0020  CALL	R5	2
      0x90061903,  //  0021  SETMBR	R1	K12	K3
      0x24140502,  //  0022  GT	R5	R2	K2
      0x78160001,  //  0023  JMPF	R5	#0026
      0x5C140800,  //  0024  MOVE	R5	R4
      0x70020000,  //  0025  JMP		#0027
      0x541600FE,  //  0026  LDINT	R5	255
      0x90061A05,  //  0027  SETMBR	R1	K13	R5
      0x541600FE,  //  0028  LDINT	R5	255
      0x90061E05,  //  0029  SETMBR	R1	K15	R5
      0x90062003,  //  002A  SETMBR	R1	K16	R3
      0x90062202,  //  002B  SETMBR	R1	K17	R2
      0x80000000,  //  002C  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: drop
********************************************************************/
be_local_closure(class_anim_1d_engine_drop,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(drop),
    &be_const_str_solidified,
    ( &(const binstruction[16]) {  /* code */
      0x88080101,  //  0000  GETMBR	R2	R0	K1
      0x8C080508,  //  0001  GETMET	R2	R2	K8
      0x5C100200,  //  0002  MOVE	R4	R1
      0x7C080400,  //  0003  CALL	R2	2
      0x4C0C0000,  //  0004  LDNIL	R3
      0x200C0403,  //  0005  NE	R3	R2	R3
      0x780E0003,  //  0006  JMPF	R3	#000B
      0x880C0101,  //  0007  GETMBR	R3	R0	K1
      0x8C0C0709,  //  0008  GETMET	R3	R3	K9
      0x5C140400,  //  0009  MOVE	R5	R2
      0x7C0C0400,  //  000A  CALL	R3	2
      0x4C0C0000,  //  000B  LDNIL	R3
      0x90061803,  //  000C  SETMBR	R1	K12	R3
      0x8C0C0304,  //  000D  GETMET	R3	R1	K4
      0x7C0C0200,  //  000E  CALL	R3	1
      0x80000000,  //  000F  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: tick
********************************************************************/
be_local_closure(class_anim_1d_engine_tick,   /* name */
  be_nested_proto(
    19,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(tick),
    &be_const_str_solidified,
    ( &(const binstruction[245]) {  /* code */
      0x4C080000,  //  0000  LDNIL	R2
      0x1C080202,  //  0001  EQ	R2	R1	R2
      0x780A0003,  //  0002  JMPF	R2	#0007
      0xB80A3200,  //  0003  GETNGBL	R2	K25
      0x8C08053C,  //  0004  GETMET	R2	R2	K60
      0x7C080200,  //  0005  CALL	R2	1
      0x5C040400,  //  0006  MOVE	R1	R2
      0x8808013D,  //  0007  GETMBR	R2	R0	K61
      0x4C0C0000,  //  0008  LDNIL	R3
      0x20080403,  //  0009  NE	R2	R2	R3
      0x780A0008,  //  000A  JMPF	R2	#0014
      0x8808013D,  //  000B  GETMBR	R2	R0	K61
      0x04080202,  //  000C  SUB	R2	R1	R2
      0x880C013E,  //  000D  GETMBR	R3	R0	K62
      0x14080403,  //  000E  LT	R2	R2	R3
      0x780A0003,  //  000F  JMPF	R2	#0014
      0x8808013D,  //  0010  GETMBR	R2	R0	K61
      0x28080202,  //  0011  GE	R2	R1	R2
      0x780A0000,  //  0012  JMPF	R2	#0014
      0x80000400,  //  0013  RET	0
      0x8808012C,  //  0014  GETMBR	R2	R0	K44
      0x4C0C0000,  //  0015  LDNIL	R3
      0x20080403,  //  0016  NE	R2	R2	R3
      0x780A0004,  //  0017  JMPF	R2	#001D
      0x8808012C,  //  0018  GETMBR	R2	R0	K44
      0x8C08053F,  //  0019  GETMET	R2	R2	K63
      0x7C080200,  //  001A  CALL	R2	1
      0x740A0000,  //  001B  JMPT	R2	#001D
      0x80000400,  //  001C  RET	0
      0x90027A01,  //  001D  SETMBR	R0	K61	R1
      0x8808012B,  //  001E  GETMBR	R2	R0	K43
      0x1C080502,  //  001F  EQ	R2	R2	K2
      0x780A000D,  //  0020  JMPF	R2	#002F
      0x88080140,  //  0021  GETMBR	R2	R0	K64
      0x740A0009,  //  0022  JMPT	R2	#002D
      0x6008000C,  //  0023  GETGBL	R2	G12
      0x880C0105,  //  0024  GETMBR	R3	R0	K5
      0x7C080200,  //  0025  CALL	R2	1
      0x24080502,  //  0026  GT	R2	R2	K2
      0x740A0004,  //  0027  JMPT	R2	#002D
      0x6008000C,  //  0028  GETGBL	R2	G12
      0x880C0101,  //  0029  GETMBR	R3	R0	K1
      0x7C080200,  //  002A  CALL	R2	1
      0x24080502,  //  002B  GT	R2	R2	K2
      0x780A0001,  //  002C  JMPF	R2	#002F
      0x8C080139,  //  002D  GETMET	R2	R0	K57
      0x7C080200,  //  002E  CALL	R2	1
      0x88080141,  //  002F  GETMBR	R2	R0	K65
      0x780A000D,  //  0030  JMPF	R2	#003F
      0x88080142,  //  0031  GETMBR	R2	R0	K66
      0x4C0C0000,  //  0032  LDNIL	R3
      0x20080403,  //  0033  NE	R2	R2	R3
      0x780A0009,  //  0034  JMPF	R2	#003F
      0xA40A2A00,  //  0035  IMPORT	R2	K21
      0x8C0C0517,  //  0036  GETMET	R3	R2	K23
      0x88140142,  //  0037  GETMBR	R5	R0	K66
      0x78160001,  //  0038  JMPF	R5	#003B
      0x58140018,  //  0039  LDCONST	R5	K24
      0x70020000,  //  003A  JMP		#003C
      0x58140002,  //  003B  LDCONST	R5	K2
      0x7C0C0400,  //  003C  CALL	R3	2
      0x4C0C0000,  //  003D  LDNIL	R3
      0x90028403,  //  003E  SETMBR	R0	K66	R3
      0x88080141,  //  003F  GETMBR	R2	R0	K65
      0x740A0003,  //  0040  JMPT	R2	#0045
      0x88080143,  //  0041  GETMBR	R2	R0	K67
      0x4C0C0000,  //  0042  LDNIL	R3
      0x20080403,  //  0043  NE	R2	R2	R3
      0x780A0004,  //  0044  JMPF	R2	#004A
      0x8C080144,  //  0045  GETMET	R2	R0	K68
      0x5C100200,  //  0046  MOVE	R4	R1
      0x7C080400,  //  0047  CALL	R2	2
      0x780A0000,  //  0048  JMPF	R2	#004A
      0x80000400,  //  0049  RET	0
      0x88080145,  //  004A  GETMBR	R2	R0	K69
      0x04040202,  //  004B  SUB	R1	R1	R2
      0x90026E01,  //  004C  SETMBR	R0	K55	R1
      0x50080200,  //  004D  LDBOOL	R2	1	0
      0x90028C02,  //  004E  SETMBR	R0	K70	R2
      0x58080002,  //  004F  LDCONST	R2	K2
      0x4C0C0000,  //  0050  LDNIL	R3
      0x4C100000,  //  0051  LDNIL	R4
      0xB8163200,  //  0052  GETNGBL	R5	K25
      0x8C140B47,  //  0053  GETMET	R5	R5	K71
      0x7C140200,  //  0054  CALL	R5	1
      0x4C180000,  //  0055  LDNIL	R6
      0x4C1C0000,  //  0056  LDNIL	R7
      0x4C200000,  //  0057  LDNIL	R8
      0x6024000C,  //  0058  GETGBL	R9	G12
      0x88280105,  //  0059  GETMBR	R10	R0	K5
      0x7C240200,  //  005A  CALL	R9	1
      0x14240409,  //  005B  LT	R9	R2	R9
      0x78260016,  //  005C  JMPF	R9	#0074
      0x88240105,  //  005D  GETMBR	R9	R0	K5
      0x940C1202,  //  005E  GETIDX	R3	R9	R2
      0x8824070A,  //  005F  GETMBR	R9	R3	K10
      0x4C280000,  //  0060  LDNIL	R10
      0x2024120A,  //  0061  NE	R9	R9	R10
      0x78260005,  //  0062  JMPF	R9	#0069
      0x8824070A,  //  0063  GETMBR	R9	R3	K10
      0x28240209,  //  0064  GE	R9	R1	R9
      0x78260002,  //  0065  JMPF	R9	#0069
      0x8C240148,  //  0066  GETMET	R9	R0	K72
      0x5C2C0600,  //  0067  MOVE	R11	R3
      0x7C240400,  //  0068  CALL	R9	2
      0x6024000C,  //  0069  GETGBL	R9	G12
      0x88280105,  //  006A  GETMBR	R10	R0	K5
      0x7C240200,  //  006B  CALL	R9	1
      0x14240409,  //  006C  LT	R9	R2	R9
      0x78260004,  //  006D  JMPF	R9	#0073
      0x88240105,  //  006E  GETMBR	R9	R0	K5
      0x94241202,  //  006F  GETIDX	R9	R9	R2
      0x1C241203,  //  0070  EQ	R9	R9	R3
      0x78260000,  //  0071  JMPF	R9	#0073
      0x00080503,  //  0072  ADD	R2	R2	K3
      0x7001FFE3,  //  0073  JMP		#0058
      0x6024000C,  //  0074  GETGBL	R9	G12
      0x88280101,  //  0075  GETMBR	R10	R0	K1
      0x7C240200,  //  0076  CALL	R9	1
      0x24241302,  //  0077  GT	R9	R9	K2
      0x74260001,  //  0078  JMPT	R9	#007B
      0x88240140,  //  0079  GETMBR	R9	R0	K64
      0x78260076,  //  007A  JMPF	R9	#00F2
      0xB8263200,  //  007B  GETNGBL	R9	K25
      0x8C241347,  //  007C  GETMET	R9	R9	K71
      0x7C240200,  //  007D  CALL	R9	1
      0x5C181200,  //  007E  MOVE	R6	R9
      0x8C240139,  //  007F  GETMET	R9	R0	K57
      0x7C240200,  //  0080  CALL	R9	1
      0x8824012B,  //  0081  GETMBR	R9	R0	K43
      0x88280149,  //  0082  GETMBR	R10	R0	K73
      0x8C2C154A,  //  0083  GETMET	R11	R10	K74
      0x58340002,  //  0084  LDCONST	R13	K2
      0x8838014B,  //  0085  GETMBR	R14	R0	K75
      0x7C2C0600,  //  0086  CALL	R11	3
      0x58080002,  //  0087  LDCONST	R2	K2
      0x602C000C,  //  0088  GETGBL	R11	G12
      0x88300101,  //  0089  GETMBR	R12	R0	K1
      0x7C2C0200,  //  008A  CALL	R11	1
      0x142C040B,  //  008B  LT	R11	R2	R11
      0x782E002C,  //  008C  JMPF	R11	#00BA
      0x882C0101,  //  008D  GETMBR	R11	R0	K1
      0x94101602,  //  008E  GETIDX	R4	R11	R2
      0x8C2C090E,  //  008F  GETMET	R11	R4	K14
      0x5C340200,  //  0090  MOVE	R13	R1
      0x7C2C0400,  //  0091  CALL	R11	2
      0x8830090C,  //  0092  GETMBR	R12	R4	K12
      0x1C301912,  //  0093  EQ	R12	R12	K18
      0x78320005,  //  0094  JMPF	R12	#009B
      0x18301702,  //  0095  LE	R12	R11	K2
      0x78320003,  //  0096  JMPF	R12	#009B
      0x8C300113,  //  0097  GETMET	R12	R0	K19
      0x5C380800,  //  0098  MOVE	R14	R4
      0x7C300400,  //  0099  CALL	R12	2
      0x7001FFEC,  //  009A  JMP		#0088
      0x8C30014C,  //  009B  GETMET	R12	R0	K76
      0x5C381600,  //  009C  MOVE	R14	R11
      0x7C300400,  //  009D  CALL	R12	2
      0x8830014E,  //  009E  GETMBR	R12	R0	K78
      0x90029A0C,  //  009F  SETMBR	R0	K77	R12
      0xA8020007,  //  00A0  EXBLK	0	#00A9
      0x8C30094F,  //  00A1  GETMET	R12	R4	K79
      0x5C381400,  //  00A2  MOVE	R14	R10
      0x883C093B,  //  00A3  GETMBR	R15	R4	K59
      0x043C020F,  //  00A4  SUB	R15	R1	R15
      0x5C401200,  //  00A5  MOVE	R16	R9
      0x7C300800,  //  00A6  CALL	R12	4
      0xA8040001,  //  00A7  EXBLK	1	1
      0x7002000E,  //  00A8  JMP		#00B8
      0xAC300002,  //  00A9  CATCH	R12	0	2
      0x7002000B,  //  00AA  JMP		#00B7
      0x8C380150,  //  00AB  GETMET	R14	R0	K80
      0x60400005,  //  00AC  GETGBL	R16	G5
      0x5C440800,  //  00AD  MOVE	R17	R4
      0x7C400200,  //  00AE  CALL	R16	1
      0x5C441800,  //  00AF  MOVE	R17	R12
      0x5C481A00,  //  00B0  MOVE	R18	R13
      0x7C380800,  //  00B1  CALL	R14	4
      0x8C380113,  //  00B2  GETMET	R14	R0	K19
      0x5C400800,  //  00B3  MOVE	R16	R4
      0x7C380400,  //  00B4  CALL	R14	2
      0x7001FFD1,  //  00B5  JMP		#0088
      0x70020000,  //  00B6  JMP		#00B8
      0xB0080000,  //  00B7  RAISE	2	R0	R0
      0x00080503,  //  00B8  ADD	R2	R2	K3
      0x7001FFCD,  //  00B9  JMP		#0088
      0x8C2C014C,  //  00BA  GETMET	R11	R0	K76
      0x543600FE,  //  00BB  LDINT	R13	255
      0x7C2C0400,  //  00BC  CALL	R11	2
      0x602C000C,  //  00BD  GETGBL	R11	G12
      0x88300101,  //  00BE  GETMBR	R12	R0	K1
      0x7C2C0200,  //  00BF  CALL	R11	1
      0x242C1702,  //  00C0  GT	R11	R11	K2
      0x9002800B,  //  00C1  SETMBR	R0	K64	R11
      0xB82E3200,  //  00C2  GETNGBL	R11	K25
      0x8C2C1747,  //  00C3  GETMET	R11	R11	K71
      0x7C2C0200,  //  00C4  CALL	R11	1
      0x5C1C1600,  //  00C5  MOVE	R7	R11
      0x882C0141,  //  00C6  GETMBR	R11	R0	K65
      0x782E0002,  //  00C7  JMPF	R11	#00CB
      0x882C012C,  //  00C8  GETMBR	R11	R0	K44
      0x8C2C1751,  //  00C9  GETMET	R11	R11	K81
      0x7C2C0200,  //  00CA  CALL	R11	1
      0x882C012C,  //  00CB  GETMBR	R11	R0	K44
      0x8C2C1752,  //  00CC  GETMET	R11	R11	K82
      0x5C341400,  //  00CD  MOVE	R13	R10
      0x7C2C0400,  //  00CE  CALL	R11	2
      0x882C012C,  //  00CF  GETMBR	R11	R0	K44
      0x8C2C1753,  //  00D0  GETMET	R11	R11	K83
      0x7C2C0200,  //  00D1  CALL	R11	1
      0xB82E3200,  //  00D2  GETNGBL	R11	K25
      0x8C2C1747,  //  00D3  GETMET	R11	R11	K71
      0x7C2C0200,  //  00D4  CALL	R11	1
      0x5C201600,  //  00D5  MOVE	R8	R11
      0x882C0154,  //  00D6  GETMBR	R11	R0	K84
      0x94301702,  //  00D7  GETIDX	R12	R11	K2
      0x00301903,  //  00D8  ADD	R12	R12	K3
      0x982E040C,  //  00D9  SETIDX	R11	K2	R12
      0x8C2C0155,  //  00DA  GETMET	R11	R0	K85
      0x58340003,  //  00DB  LDCONST	R13	K3
      0x04381005,  //  00DC  SUB	R14	R8	R5
      0x7C2C0600,  //  00DD  CALL	R11	3
      0x8C2C0155,  //  00DE  GETMET	R11	R0	K85
      0x54360003,  //  00DF  LDINT	R13	4
      0x04380C05,  //  00E0  SUB	R14	R6	R5
      0x7C2C0600,  //  00E1  CALL	R11	3
      0x8C2C0155,  //  00E2  GETMET	R11	R0	K85
      0x54360006,  //  00E3  LDINT	R13	7
      0x04380E06,  //  00E4  SUB	R14	R7	R6
      0x7C2C0600,  //  00E5  CALL	R11	3
      0x8C2C0155,  //  00E6  GETMET	R11	R0	K85
      0x54360009,  //  00E7  LDINT	R13	10
      0x04381007,  //  00E8  SUB	R14	R8	R7
      0x7C2C0600,  //  00E9  CALL	R11	3
      0x882C0156,  //  00EA  GETMBR	R11	R0	K86
      0x042C020B,  //  00EB  SUB	R11	R1	R11
      0x54321387,  //  00EC  LDINT	R12	5000
      0x282C160C,  //  00ED  GE	R11	R11	R12
      0x782E0002,  //  00EE  JMPF	R11	#00F2
      0x8C2C0157,  //  00EF  GETMET	R11	R0	K87
      0x5C340200,  //  00F0  MOVE	R13	R1
      0x7C2C0400,  //  00F1  CALL	R11	2
      0x50240000,  //  00F2  LDBOOL	R9	0	0
      0x90028C09,  //  00F3  SETMBR	R0	K70	R9
      0x80000000,  //  00F4  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: file
********************************************************************/
be_local_closure(class_anim_1d_engine_file,   /* name */
  be_nested_proto(
    7,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(file),
    &be_const_str_solidified,
    ( &(const binstruction[10]) {  /* code */
      0x1C0C0303,  //  0000  EQ	R3	R1	K3
      0x780E0001,  //  0001  JMPF	R3	#0004
      0x580C0058,  //  0002  LDCONST	R3	K88
      0x70020004,  //  0003  JMP		#0009
      0x600C0018,  //  0004  GETGBL	R3	G24
      0x58100059,  //  0005  LDCONST	R4	K89
      0x5C140200,  //  0006  MOVE	R5	R1
      0x5C180400,  //  0007  MOVE	R6	R2
      0x7C0C0600,  //  0008  CALL	R3	3
      0x80040600,  //  0009  RET	1	R3
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: hold
********************************************************************/
be_local_closure(class_anim_1d_engine_hold,   /* name */
  be_nested_proto(
    7,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(hold),
    &be_const_str_solidified,
    ( &(const binstruction[37]) {  /* code */
      0xA40A2A00,  //  0000  IMPORT	R2	K21
      0x880C0141,  //  0001  GETMBR	R3	R0	K65
      0x780E0014,  //  0002  JMPF	R3	#0018
      0x8C0C055A,  //  0003  GETMET	R3	R2	K90
      0x58140002,  //  0004  LDCONST	R5	K2
      0x5818005B,  //  0005  LDCONST	R6	K91
      0x7C0C0600,  //  0006  CALL	R3	3
      0x50100000,  //  0007  LDBOOL	R4	0	0
      0x1C0C0604,  //  0008  EQ	R3	R3	R4
      0x780E000D,  //  0009  JMPF	R3	#0018
      0x880C0143,  //  000A  GETMBR	R3	R0	K67
      0x4C100000,  //  000B  LDNIL	R4
      0x1C0C0604,  //  000C  EQ	R3	R3	R4
      0x780E0007,  //  000D  JMPF	R3	#0016
      0x90028601,  //  000E  SETMBR	R0	K67	R1
      0x880C012C,  //  000F  GETMBR	R3	R0	K44
      0x8C0C0752,  //  0010  GETMET	R3	R3	K82
      0x8814014B,  //  0011  GETMBR	R5	R0	K75
      0x7C0C0400,  //  0012  CALL	R3	2
      0x880C012C,  //  0013  GETMBR	R3	R0	K44
      0x8C0C0753,  //  0014  GETMET	R3	R3	K83
      0x7C0C0200,  //  0015  CALL	R3	1
      0x500C0200,  //  0016  LDBOOL	R3	1	0
      0x80040600,  //  0017  RET	1	R3
      0x880C0143,  //  0018  GETMBR	R3	R0	K67
      0x4C100000,  //  0019  LDNIL	R4
      0x200C0604,  //  001A  NE	R3	R3	R4
      0x780E0006,  //  001B  JMPF	R3	#0023
      0x880C0145,  //  001C  GETMBR	R3	R0	K69
      0x88100143,  //  001D  GETMBR	R4	R0	K67
      0x04100204,  //  001E  SUB	R4	R1	R4
      0x000C0604,  //  001F  ADD	R3	R3	R4
      0x90028A03,  //  0020  SETMBR	R0	K69	R3
      0x4C0C0000,  //  0021  LDNIL	R3
      0x90028603,  //  0022  SETMBR	R0	K67	R3
      0x500C0000,  //  0023  LDBOOL	R3	0	0
      0x80040600,  //  0024  RET	1	R3
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: perf
********************************************************************/
be_local_closure(class_anim_1d_engine_perf,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(perf),
    &be_const_str_solidified,
    ( &(const binstruction[17]) {  /* code */
      0x880C0154,  //  0000  GETMBR	R3	R0	K84
      0x94100601,  //  0001  GETIDX	R4	R3	R1
      0x00100802,  //  0002  ADD	R4	R4	R2
      0x980C0204,  //  0003  SETIDX	R3	R1	R4
      0x00100303,  //  0004  ADD	R4	R1	K3
      0x94100604,  //  0005  GETIDX	R4	R3	R4
      0x14100404,  //  0006  LT	R4	R2	R4
      0x78120001,  //  0007  JMPF	R4	#000A
      0x00100303,  //  0008  ADD	R4	R1	K3
      0x980C0802,  //  0009  SETIDX	R3	R4	R2
      0x00100312,  //  000A  ADD	R4	R1	K18
      0x94100604,  //  000B  GETIDX	R4	R3	R4
      0x24100404,  //  000C  GT	R4	R2	R4
      0x78120001,  //  000D  JMPF	R4	#0010
      0x00100312,  //  000E  ADD	R4	R1	K18
      0x980C0802,  //  000F  SETIDX	R3	R4	R2
      0x80000000,  //  0010  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: clock
********************************************************************/
be_local_closure(class_anim_1d_engine_clock,   /* name */
  be_nested_proto(
    3,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(clock),
    &be_const_str_solidified,
    ( &(const binstruction[16]) {  /* code */
      0x88040146,  //  0000  GETMBR	R1	R0	K70
      0x78060001,  //  0001  JMPF	R1	#0004
      0x88040137,  //  0002  GETMBR	R1	R0	K55
      0x80040200,  //  0003  RET	1	R1
      0x88040143,  //  0004  GETMBR	R1	R0	K67
      0x4C080000,  //  0005  LDNIL	R2
      0x20040202,  //  0006  NE	R1	R1	R2
      0x78060001,  //  0007  JMPF	R1	#000A
      0x88040143,  //  0008  GETMBR	R1	R0	K67
      0x70020002,  //  0009  JMP		#000D
      0xB8063200,  //  000A  GETNGBL	R1	K25
      0x8C04033C,  //  000B  GETMET	R1	R1	K60
      0x7C040200,  //  000C  CALL	R1	1
      0x88080145,  //  000D  GETMBR	R2	R0	K69
      0x04040202,  //  000E  SUB	R1	R1	R2
      0x80040200,  //  000F  RET	1	R1
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: input
********************************************************************/
be_local_closure(class_anim_1d_engine_input,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(input),
    &be_const_str_solidified,
    ( &(const binstruction[ 6]) {  /* code */
      0x8808015C,  //  0000  GETMBR	R2	R0	K92
      0x8C080508,  //  0001  GETMET	R2	R2	K8
      0x5C100200,  //  0002  MOVE	R4	R1
      0x58140002,  //  0003  LDCONST	R5	K2
      0x7C080600,  //  0004  CALL	R2	3
      0x80040400,  //  0005  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: begin
********************************************************************/
be_local_closure(class_anim_1d_engine_begin,   /* name */
  be_nested_proto(
    8,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    1,                          /* has sup protos */
    ( &(const struct bproto*[ 1]) {
      be_nested_proto(
        2,                          /* nstack */
        0,                          /* argc */
        0,                          /* varg */
        1,                          /* has upvals */
        ( &(const bupvaldesc[ 1]) {  /* upvals */
          be_local_const_upval(1, 0),
        }),
        0,                          /* has sup protos */
        NULL,                       /* no sub protos */
        1,                          /* has constants */
        ( &(const union bvaldata[ 1]) {     /* constants */
        /* K0   */  be_kv_str_weak(tick),
        }),
        ( &(const bbyte[ 1]) {     /* constant types */
        /* K0   */  BE_STRING,
        }),
        be_str_weak(_anonymous_),
        &be_const_str_solidified,
        ( &(const binstruction[ 4]) {  /* code */
          0x68000000,  //  0000  GETUPV	R0	U0
          0x8C000100,  //  0001  GETMET	R0	R0	K0
          0x7C000200,  //  0002  CALL	R0	1
          0x80000000,  //  0003  RET	0
        })
      ),
    }),
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(begin),
    &be_const_str_solidified,
    ( &(const binstruction[44]) {  /* code */
      0x4C080000,  //  0000  LDNIL	R2
      0x20080202,  //  0001  NE	R2	R1	R2
      0x780A0009,  //  0002  JMPF	R2	#000D
      0x8808015D,  //  0003  GETMBR	R2	R0	K93
      0x14080401,  //  0004  LT	R2	R2	R1
      0x780A0006,  //  0005  JMPF	R2	#000D
      0xA40ABC00,  //  0006  IMPORT	R2	K94
      0x8C0C055F,  //  0007  GETMET	R3	R2	K95
      0x58140060,  //  0008  LDCONST	R5	K96
      0x5C180200,  //  0009  MOVE	R6	R1
      0x881C015D,  //  000A  GETMBR	R7	R0	K93
      0x7C0C0800,  //  000B  CALL	R3	4
      0xB006C203,  //  000C  RAISE	1	K97	R3
      0x8C080162,  //  000D  GETMET	R2	R0	K98
      0x7C080200,  //  000E  CALL	R2	1
      0x88080163,  //  000F  GETMBR	R2	R0	K99
      0x740A0009,  //  0010  JMPT	R2	#001B
      0xB80A3200,  //  0011  GETNGBL	R2	K25
      0x8C08053C,  //  0012  GETMET	R2	R2	K60
      0x7C080200,  //  0013  CALL	R2	1
      0x2C080564,  //  0014  AND	R2	R2	K100
      0x00080503,  //  0015  ADD	R2	R2	K3
      0x8C0C0165,  //  0016  GETMET	R3	R0	K101
      0x5C140400,  //  0017  MOVE	R5	R2
      0x541AFFFE,  //  0018  LDINT	R6	65535
      0x2C180406,  //  0019  AND	R6	R2	R6
      0x7C0C0600,  //  001A  CALL	R3	3
      0x8C080157,  //  001B  GETMET	R2	R0	K87
      0x8C100100,  //  001C  GETMET	R4	R0	K0
      0x7C100200,  //  001D  CALL	R4	1
      0x7C080400,  //  001E  CALL	R2	2
      0x50080200,  //  001F  LDBOOL	R2	1	0
      0x90028002,  //  0020  SETMBR	R0	K64	R2
      0x4C080000,  //  0021  LDNIL	R2
      0x20080202,  //  0022  NE	R2	R1	R2
      0x90028402,  //  0023  SETMBR	R0	K66	R2
      0x84080000,  //  0024  CLOSURE	R2	P0
      0x9002CC02,  //  0025  SETMBR	R0	K102	R2
      0xB80A3200,  //  0026  GETNGBL	R2	K25
      0x8C080567,  //  0027  GETMET	R2	R2	K103
      0x88100166,  //  0028  GETMBR	R4	R0	K102
      0x7C080400,  //  0029  CALL	R2	2
      0xA0000000,  //  002A  CLOSE	R0
      0x80000000,  //  002B  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: err
********************************************************************/
be_local_closure(class_anim_1d_engine_err,   /* name */
  be_nested_proto(
    10,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(err),
    &be_const_str_solidified,
    ( &(const binstruction[12]) {  /* code */
      0x88100168,  //  0000  GETMBR	R4	R0	K104
      0x00100903,  //  0001  ADD	R4	R4	K3
      0x9002D004,  //  0002  SETMBR	R0	K104	R4
      0x60100001,  //  0003  GETGBL	R4	G1
      0x60140018,  //  0004  GETGBL	R5	G24
      0x58180069,  //  0005  LDCONST	R6	K105
      0x5C1C0200,  //  0006  MOVE	R7	R1
      0x5C200400,  //  0007  MOVE	R8	R2
      0x5C240600,  //  0008  MOVE	R9	R3
      0x7C140800,  //  0009  CALL	R5	4
      0x7C100200,  //  000A  CALL	R4	1
      0x80000000,  //  000B  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: use_strip
********************************************************************/
be_local_closure(class_anim_1d_engine_use_strip,   /* name */
  be_nested_proto(
    3,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(use_strip),
    &be_const_str_solidified,
    ( &(const binstruction[ 5]) {  /* code */
      0x90025801,  //  0000  SETMBR	R0	K44	R1
      0x90025702,  //  0001  SETMBR	R0	K43	K2
      0x50080000,  //  0002  LDBOOL	R2	0	0
      0x90028202,  //  0003  SETMBR	R0	K65	R2
      0x80000000,  //  0004  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: fire
********************************************************************/
be_local_closure(class_anim_1d_engine_fire,   /* name */
  be_nested_proto(
    9,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(fire),
    &be_const_str_solidified,
    ( &(const binstruction[57]) {  /* code */
      0x88100146,  //  0000  GETMBR	R4	R0	K70
      0x74120002,  //  0001  JMPT	R4	#0005
      0x8C100100,  //  0002  GETMET	R4	R0	K0
      0x7C100200,  //  0003  CALL	R4	1
      0x90026E04,  //  0004  SETMBR	R0	K55	R4
      0x60100010,  //  0005  GETGBL	R4	G16
      0x8814016A,  //  0006  GETMBR	R5	R0	K106
      0x7C100200,  //  0007  CALL	R4	1
      0xA8020010,  //  0008  EXBLK	0	#001A
      0x5C140800,  //  0009  MOVE	R5	R4
      0x7C140000,  //  000A  CALL	R5	0
      0x94180B02,  //  000B  GETIDX	R6	R5	K2
      0x1C180C01,  //  000C  EQ	R6	R6	R1
      0x781A000A,  //  000D  JMPF	R6	#0019
      0x94180B03,  //  000E  GETIDX	R6	R5	K3
      0x1C180C02,  //  000F  EQ	R6	R6	R2
      0x781A0007,  //  0010  JMPF	R6	#0019
      0x94180B12,  //  0011  GETIDX	R6	R5	K18
      0x901AD603,  //  0012  SETMBR	R6	K107	R3
      0x8C180138,  //  0013  GETMET	R6	R0	K56
      0x94200B12,  //  0014  GETIDX	R8	R5	K18
      0x7C180400,  //  0015  CALL	R6	2
      0x8C180148,  //  0016  GETMET	R6	R0	K72
      0x94200B12,  //  0017  GETIDX	R8	R5	K18
      0x7C180400,  //  0018  CALL	R6	2
      0x7001FFEE,  //  0019  JMP		#0009
      0x5810006C,  //  001A  LDCONST	R4	K108
      0xAC100200,  //  001B  CATCH	R4	1	0
      0xB0080000,  //  001C  RAISE	2	R0	R0
      0x58100002,  //  001D  LDCONST	R4	K2
      0x6014000C,  //  001E  GETGBL	R5	G12
      0x88180114,  //  001F  GETMBR	R6	R0	K20
      0x7C140200,  //  0020  CALL	R5	1
      0x14140805,  //  0021  LT	R5	R4	R5
      0x78160014,  //  0022  JMPF	R5	#0038
      0x88140114,  //  0023  GETMBR	R5	R0	K20
      0x94140A04,  //  0024  GETIDX	R5	R5	R4
      0x94180B03,  //  0025  GETIDX	R6	R5	K3
      0x1C180C01,  //  0026  EQ	R6	R6	R1
      0x781A000D,  //  0027  JMPF	R6	#0036
      0x94180B12,  //  0028  GETIDX	R6	R5	K18
      0x1C180C02,  //  0029  EQ	R6	R6	R2
      0x781A000A,  //  002A  JMPF	R6	#0036
      0x88180114,  //  002B  GETMBR	R6	R0	K20
      0x8C180D09,  //  002C  GETMET	R6	R6	K9
      0x5C200800,  //  002D  MOVE	R8	R4
      0x7C180400,  //  002E  CALL	R6	2
      0x94180B02,  //  002F  GETIDX	R6	R5	K2
      0x881C0137,  //  0030  GETMBR	R7	R0	K55
      0x901A1407,  //  0031  SETMBR	R6	K10	R7
      0x8C180148,  //  0032  GETMET	R6	R0	K72
      0x94200B02,  //  0033  GETIDX	R8	R5	K2
      0x7C180400,  //  0034  CALL	R6	2
      0x70020000,  //  0035  JMP		#0037
      0x00100903,  //  0036  ADD	R4	R4	K3
      0x7001FFE5,  //  0037  JMP		#001E
      0x80000000,  //  0038  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: tmp
********************************************************************/
be_local_closure(class_anim_1d_engine_tmp,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(tmp),
    &be_const_str_solidified,
    ( &(const binstruction[16]) {  /* code */
      0x6008000C,  //  0000  GETGBL	R2	G12
      0x880C016D,  //  0001  GETMBR	R3	R0	K109
      0x7C080200,  //  0002  CALL	R2	1
      0x18080401,  //  0003  LE	R2	R2	R1
      0x780A0007,  //  0004  JMPF	R2	#000D
      0x8808016D,  //  0005  GETMBR	R2	R0	K109
      0x8C080532,  //  0006  GETMET	R2	R2	K50
      0x60100015,  //  0007  GETGBL	R4	G21
      0x8814012B,  //  0008  GETMBR	R5	R0	K43
      0x44140A00,  //  0009  NEG	R5	R5
      0x7C100200,  //  000A  CALL	R4	1
      0x7C080400,  //  000B  CALL	R2	2
      0x7001FFF2,  //  000C  JMP		#0000
      0x8808016D,  //  000D  GETMBR	R2	R0	K109
      0x94080401,  //  000E  GETIDX	R2	R2	R1
      0x80040400,  //  000F  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: reset
********************************************************************/
be_local_closure(class_anim_1d_engine_reset,   /* name */
  be_nested_proto(
    10,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(reset),
    &be_const_str_solidified,
    ( &(const binstruction[83]) {  /* code */
      0xA406DC00,  //  0000  IMPORT	R1	K110
      0x88080101,  //  0001  GETMBR	R2	R0	K1
      0x8C08056F,  //  0002  GETMET	R2	R2	K111
      0x7C080200,  //  0003  CALL	R2	1
      0x600C0010,  //  0004  GETGBL	R3	G16
      0x5C100400,  //  0005  MOVE	R4	R2
      0x7C0C0200,  //  0006  CALL	R3	1
      0xA8020005,  //  0007  EXBLK	0	#000E
      0x5C100600,  //  0008  MOVE	R4	R3
      0x7C100000,  //  0009  CALL	R4	0
      0x8C140113,  //  000A  GETMET	R5	R0	K19
      0x5C1C0800,  //  000B  MOVE	R7	R4
      0x7C140400,  //  000C  CALL	R5	2
      0x7001FFF9,  //  000D  JMP		#0008
      0x580C006C,  //  000E  LDCONST	R3	K108
      0xAC0C0200,  //  000F  CATCH	R3	1	0
      0xB0080000,  //  0010  RAISE	2	R0	R0
      0x600C0012,  //  0011  GETGBL	R3	G18
      0x7C0C0000,  //  0012  CALL	R3	0
      0x90020A03,  //  0013  SETMBR	R0	K5	R3
      0x600C0012,  //  0014  GETGBL	R3	G18
      0x7C0C0000,  //  0015  CALL	R3	0
      0x9002D403,  //  0016  SETMBR	R0	K106	R3
      0x600C0012,  //  0017  GETGBL	R3	G18
      0x7C0C0000,  //  0018  CALL	R3	0
      0x90022803,  //  0019  SETMBR	R0	K20	R3
      0x600C0010,  //  001A  GETGBL	R3	G16
      0x88100170,  //  001B  GETMBR	R4	R0	K112
      0x8C100971,  //  001C  GETMET	R4	R4	K113
      0x7C100200,  //  001D  CALL	R4	1
      0x7C0C0200,  //  001E  CALL	R3	1
      0xA8020021,  //  001F  EXBLK	0	#0042
      0x5C100600,  //  0020  MOVE	R4	R3
      0x7C100000,  //  0021  CALL	R4	0
      0x88140170,  //  0022  GETMBR	R5	R0	K112
      0x94140A04,  //  0023  GETIDX	R5	R5	R4
      0x94180B02,  //  0024  GETIDX	R6	R5	K2
      0x1C180D72,  //  0025  EQ	R6	R6	K114
      0x781A000B,  //  0026  JMPF	R6	#0033
      0x8C18035A,  //  0027  GETMET	R6	R1	K90
      0xB8223200,  //  0028  GETNGBL	R8	K25
      0x58240073,  //  0029  LDCONST	R9	K115
      0x7C180600,  //  002A  CALL	R6	3
      0x4C1C0000,  //  002B  LDNIL	R7
      0x20180C07,  //  002C  NE	R6	R6	R7
      0x781A0004,  //  002D  JMPF	R6	#0033
      0xB81A3200,  //  002E  GETNGBL	R6	K25
      0x8C180D73,  //  002F  GETMET	R6	R6	K115
      0x94200B03,  //  0030  GETIDX	R8	R5	K3
      0x58240074,  //  0031  LDCONST	R9	K116
      0x7C180600,  //  0032  CALL	R6	3
      0x94180B02,  //  0033  GETIDX	R6	R5	K2
      0x1C180D75,  //  0034  EQ	R6	R6	K117
      0x781A000A,  //  0035  JMPF	R6	#0041
      0x8C18035A,  //  0036  GETMET	R6	R1	K90
      0xB8223200,  //  0037  GETNGBL	R8	K25
      0x58240076,  //  0038  LDCONST	R9	K118
      0x7C180600,  //  0039  CALL	R6	3
      0x4C1C0000,  //  003A  LDNIL	R7
      0x20180C07,  //  003B  NE	R6	R6	R7
      0x781A0003,  //  003C  JMPF	R6	#0041
      0xB81A3200,  //  003D  GETNGBL	R6	K25
      0x8C180D76,  //  003E  GETMET	R6	R6	K118
      0x94200B12,  //  003F  GETIDX	R8	R5	K18
      0x7C180400,  //  0040  CALL	R6	2
      0x7001FFDD,  //  0041  JMP		#0020
      0x580C006C,  //  0042  LDCONST	R3	K108
      0xAC0C0200,  //  0043  CATCH	R3	1	0
      0xB0080000,  //  0044  RAISE	2	R0	R0
      0x600C0013,  //  0045  GETGBL	R3	G19
      0x7C0C0000,  //  0046  CALL	R3	0
      0x9002E003,  //  0047  SETMBR	R0	K112	R3
      0x880C0166,  //  0048  GETMBR	R3	R0	K102
      0x4C100000,  //  0049  LDNIL	R4
      0x200C0604,  //  004A  NE	R3	R3	R4
      0x780E0005,  //  004B  JMPF	R3	#0052
      0xB80E3200,  //  004C  GETNGBL	R3	K25
      0x8C0C0777,  //  004D  GETMET	R3	R3	K119
      0x88140166,  //  004E  GETMBR	R5	R0	K102
      0x7C0C0400,  //  004F  CALL	R3	2
      0x4C0C0000,  //  0050  LDNIL	R3
      0x9002CC03,  //  0051  SETMBR	R0	K102	R3
      0x80000000,  //  0052  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: source
********************************************************************/
be_local_closure(class_anim_1d_engine_source,   /* name */
  be_nested_proto(
    4,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(source),
    &be_const_str_solidified,
    ( &(const binstruction[ 3]) {  /* code */
      0x880C0178,  //  0000  GETMBR	R3	R0	K120
      0x980C0202,  //  0001  SETIDX	R3	R1	R2
      0x80000000,  //  0002  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: run_seq
********************************************************************/
be_local_closure(class_anim_1d_engine_run_seq,   /* name */
  be_nested_proto(
    12,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(run_seq),
    &be_const_str_solidified,
    ( &(const binstruction[82]) {  /* code */
      0x58080002,  //  0000  LDCONST	R2	K2
      0x4C0C0000,  //  0001  LDNIL	R3
      0x88100106,  //  0002  GETMBR	R4	R0	K6
      0x90020C01,  //  0003  SETMBR	R0	K6	R1
      0xA8020036,  //  0004  EXBLK	0	#003C
      0x50140200,  //  0005  LDBOOL	R5	1	0
      0x78160032,  //  0006  JMPF	R5	#003A
      0x8C140379,  //  0007  GETMET	R5	R1	K121
      0x5C1C0200,  //  0008  MOVE	R7	R1
      0x8820037A,  //  0009  GETMBR	R8	R1	K122
      0x7C140600,  //  000A  CALL	R5	3
      0x5C0C0A00,  //  000B  MOVE	R3	R5
      0x4C140000,  //  000C  LDNIL	R5
      0x1C140605,  //  000D  EQ	R5	R3	R5
      0x7816000E,  //  000E  JMPF	R5	#001E
      0x4C140000,  //  000F  LDNIL	R5
      0x90061405,  //  0010  SETMBR	R1	K10	R5
      0x88140105,  //  0011  GETMBR	R5	R0	K5
      0x8C140B08,  //  0012  GETMET	R5	R5	K8
      0x5C1C0200,  //  0013  MOVE	R7	R1
      0x7C140400,  //  0014  CALL	R5	2
      0x4C180000,  //  0015  LDNIL	R6
      0x20180A06,  //  0016  NE	R6	R5	R6
      0x781A0003,  //  0017  JMPF	R6	#001C
      0x88180105,  //  0018  GETMBR	R6	R0	K5
      0x8C180D09,  //  0019  GETMET	R6	R6	K9
      0x5C200A00,  //  001A  MOVE	R8	R5
      0x7C180400,  //  001B  CALL	R6	2
      0x7002001C,  //  001C  JMP		#003A
      0x70020019,  //  001D  JMP		#0038
      0x14140702,  //  001E  LT	R5	R3	K2
      0x78160003,  //  001F  JMPF	R5	#0024
      0x4C140000,  //  0020  LDNIL	R5
      0x90061405,  //  0021  SETMBR	R1	K10	R5
      0x70020016,  //  0022  JMP		#003A
      0x70020013,  //  0023  JMP		#0038
      0x24140702,  //  0024  GT	R5	R3	K2
      0x74160002,  //  0025  JMPT	R5	#0029
      0x54160031,  //  0026  LDINT	R5	50
      0x28140405,  //  0027  GE	R5	R2	R5
      0x7816000E,  //  0028  JMPF	R5	#0038
      0x8814030A,  //  0029  GETMBR	R5	R1	K10
      0x4C180000,  //  002A  LDNIL	R6
      0x20140A06,  //  002B  NE	R5	R5	R6
      0x78160006,  //  002C  JMPF	R5	#0034
      0x8814030A,  //  002D  GETMBR	R5	R1	K10
      0x00140A03,  //  002E  ADD	R5	R5	R3
      0x88180137,  //  002F  GETMBR	R6	R0	K55
      0x28140A06,  //  0030  GE	R5	R5	R6
      0x78160001,  //  0031  JMPF	R5	#0034
      0x8814030A,  //  0032  GETMBR	R5	R1	K10
      0x70020000,  //  0033  JMP		#0035
      0x88140137,  //  0034  GETMBR	R5	R0	K55
      0x00140A03,  //  0035  ADD	R5	R5	R3
      0x90061405,  //  0036  SETMBR	R1	K10	R5
      0x70020001,  //  0037  JMP		#003A
      0x00080503,  //  0038  ADD	R2	R2	K3
      0x7001FFCA,  //  0039  JMP		#0005
      0xA8040001,  //  003A  EXBLK	1	1
      0x70020013,  //  003B  JMP		#0050
      0xAC140002,  //  003C  CATCH	R5	0	2
      0x70020010,  //  003D  JMP		#004F
      0x8C1C0150,  //  003E  GETMET	R7	R0	K80
      0x5824007B,  //  003F  LDCONST	R9	K123
      0x5C280A00,  //  0040  MOVE	R10	R5
      0x5C2C0C00,  //  0041  MOVE	R11	R6
      0x7C1C0800,  //  0042  CALL	R7	4
      0x881C0105,  //  0043  GETMBR	R7	R0	K5
      0x8C1C0F08,  //  0044  GETMET	R7	R7	K8
      0x5C240200,  //  0045  MOVE	R9	R1
      0x7C1C0400,  //  0046  CALL	R7	2
      0x4C200000,  //  0047  LDNIL	R8
      0x20200E08,  //  0048  NE	R8	R7	R8
      0x78220003,  //  0049  JMPF	R8	#004E
      0x88200105,  //  004A  GETMBR	R8	R0	K5
      0x8C201109,  //  004B  GETMET	R8	R8	K9
      0x5C280E00,  //  004C  MOVE	R10	R7
      0x7C200400,  //  004D  CALL	R8	2
      0x70020000,  //  004E  JMP		#0050
      0xB0080000,  //  004F  RAISE	2	R0	R0
      0x90020C04,  //  0050  SETMBR	R0	K6	R4
      0x80000000,  //  0051  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: start_anim
********************************************************************/
be_local_closure(class_anim_1d_engine_start_anim,   /* name */
  be_nested_proto(
    11,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(start_anim),
    &be_const_str_solidified,
    ( &(const binstruction[41]) {  /* code */
      0x880C0136,  //  0000  GETMBR	R3	R0	K54
      0x90026803,  //  0001  SETMBR	R0	K52	R3
      0xA8020009,  //  0002  EXBLK	0	#000D
      0x8C0C0304,  //  0003  GETMET	R3	R1	K4
      0x7C0C0200,  //  0004  CALL	R3	1
      0x8C0C037C,  //  0005  GETMET	R3	R1	K124
      0x5C140400,  //  0006  MOVE	R5	R2
      0x7C0C0400,  //  0007  CALL	R3	2
      0x500C0200,  //  0008  LDBOOL	R3	1	0
      0xA8040001,  //  0009  EXBLK	1	1
      0x80040600,  //  000A  RET	1	R3
      0xA8040001,  //  000B  EXBLK	1	1
      0x7002001A,  //  000C  JMP		#0028
      0xAC0C0002,  //  000D  CATCH	R3	0	2
      0x70020017,  //  000E  JMP		#0027
      0xA8020003,  //  000F  EXBLK	0	#0014
      0x8C140304,  //  0010  GETMET	R5	R1	K4
      0x7C140200,  //  0011  CALL	R5	1
      0xA8040001,  //  0012  EXBLK	1	1
      0x70020003,  //  0013  JMP		#0018
      0xAC140000,  //  0014  CATCH	R5	0	0
      0x70020000,  //  0015  JMP		#0017
      0x70020000,  //  0016  JMP		#0018
      0xB0080000,  //  0017  RAISE	2	R0	R0
      0x4C140000,  //  0018  LDNIL	R5
      0x90061805,  //  0019  SETMBR	R1	K12	R5
      0x8C140150,  //  001A  GETMET	R5	R0	K80
      0x601C0018,  //  001B  GETGBL	R7	G24
      0x5820007D,  //  001C  LDCONST	R8	K125
      0x60240005,  //  001D  GETGBL	R9	G5
      0x5C280200,  //  001E  MOVE	R10	R1
      0x7C240200,  //  001F  CALL	R9	1
      0x7C1C0400,  //  0020  CALL	R7	2
      0x5C200600,  //  0021  MOVE	R8	R3
      0x5C240800,  //  0022  MOVE	R9	R4
      0x7C140800,  //  0023  CALL	R5	4
      0x50140000,  //  0024  LDBOOL	R5	0	0
      0x80040A00,  //  0025  RET	1	R5
      0x70020000,  //  0026  JMP		#0028
      0xB0080000,  //  0027  RAISE	2	R0	R0
      0x80000000,  //  0028  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: loop_count
********************************************************************/
be_local_closure(class_anim_1d_engine_loop_count,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(loop_count),
    &be_const_str_solidified,
    ( &(const binstruction[15]) {  /* code */
      0x14080302,  //  0000  LT	R2	R1	K2
      0x780A0000,  //  0001  JMPF	R2	#0003
      0xB006517E,  //  0002  RAISE	1	K40	K126
      0x8808014D,  //  0003  GETMBR	R2	R0	K77
      0x24080202,  //  0004  GT	R2	R1	R2
      0x780A0004,  //  0005  JMPF	R2	#000B
      0x60080018,  //  0006  GETGBL	R2	G24
      0x580C007F,  //  0007  LDCONST	R3	K127
      0x8810014E,  //  0008  GETMBR	R4	R0	K78
      0x7C080400,  //  0009  CALL	R2	2
      0xB0065002,  //  000A  RAISE	1	K40	R2
      0x8808014D,  //  000B  GETMBR	R2	R0	K77
      0x04080401,  //  000C  SUB	R2	R2	R1
      0x90029A02,  //  000D  SETMBR	R0	K77	R2
      0x80040200,  //  000E  RET	1	R1
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: on
********************************************************************/
be_local_closure(class_anim_1d_engine_on,   /* name */
  be_nested_proto(
    10,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(on),
    &be_const_str_solidified,
    ( &(const binstruction[16]) {  /* code */
      0x8C100131,  //  0000  GETMET	R4	R0	K49
      0x5C180200,  //  0001  MOVE	R6	R1
      0x5C1C0400,  //  0002  MOVE	R7	R2
      0x7C100600,  //  0003  CALL	R4	3
      0x8810016A,  //  0004  GETMBR	R4	R0	K106
      0x8C100932,  //  0005  GETMET	R4	R4	K50
      0x60180012,  //  0006  GETGBL	R6	G18
      0x7C180000,  //  0007  CALL	R6	0
      0x401C0C01,  //  0008  CONNECT	R7	R6	R1
      0x401C0C02,  //  0009  CONNECT	R7	R6	R2
      0x8C1C0107,  //  000A  GETMET	R7	R0	K7
      0x5C240600,  //  000B  MOVE	R9	R3
      0x7C1C0400,  //  000C  CALL	R7	2
      0x401C0C07,  //  000D  CONNECT	R7	R6	R7
      0x7C100400,  //  000E  CALL	R4	2
      0x80000000,  //  000F  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: init
********************************************************************/
be_local_closure(class_anim_1d_engine_init,   /* name */
  be_nested_proto(
    4,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(init),
    &be_const_str_solidified,
    ( &(const binstruction[39]) {  /* code */
      0x54060013,  //  0000  LDINT	R1	20
      0x90027C01,  //  0001  SETMBR	R0	K62	R1
      0x60040012,  //  0002  GETGBL	R1	G18
      0x7C040000,  //  0003  CALL	R1	0
      0x90020201,  //  0004  SETMBR	R0	K1	R1
      0x60040012,  //  0005  GETGBL	R1	G18
      0x7C040000,  //  0006  CALL	R1	0
      0x90020A01,  //  0007  SETMBR	R0	K5	R1
      0x60040012,  //  0008  GETGBL	R1	G18
      0x7C040000,  //  0009  CALL	R1	0
      0x9002D401,  //  000A  SETMBR	R0	K106	R1
      0x60040012,  //  000B  GETGBL	R1	G18
      0x7C040000,  //  000C  CALL	R1	0
      0x90022801,  //  000D  SETMBR	R0	K20	R1
      0x60040013,  //  000E  GETGBL	R1	G19
      0x7C040000,  //  000F  CALL	R1	0
      0x9002E001,  //  0010  SETMBR	R0	K112	R1
      0x60040013,  //  0011  GETGBL	R1	G19
      0x7C040000,  //  0012  CALL	R1	0
      0x9002F001,  //  0013  SETMBR	R0	K120	R1
      0x60040013,  //  0014  GETGBL	R1	G19
      0x7C040000,  //  0015  CALL	R1	0
      0x9002B801,  //  0016  SETMBR	R0	K92	R1
      0x60040012,  //  0017  GETGBL	R1	G18
      0x7C040000,  //  0018  CALL	R1	0
      0x9002DA01,  //  0019  SETMBR	R0	K109	R1
      0x88040136,  //  001A  GETMBR	R1	R0	K54
      0x90026801,  //  001B  SETMBR	R0	K52	R1
      0x8804014E,  //  001C  GETMBR	R1	R0	K78
      0x90029A01,  //  001D  SETMBR	R0	K77	R1
      0x90025702,  //  001E  SETMBR	R0	K43	K2
      0x90026F02,  //  001F  SETMBR	R0	K55	K2
      0x90028B02,  //  0020  SETMBR	R0	K69	K2
      0x90023B80,  //  0021  SETMBR	R0	K29	K128
      0x9002D102,  //  0022  SETMBR	R0	K104	K2
      0x8C040157,  //  0023  GETMET	R1	R0	K87
      0x580C0002,  //  0024  LDCONST	R3	K2
      0x7C040400,  //  0025  CALL	R1	2
      0x80000000,  //  0026  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: kept
********************************************************************/
be_local_closure(class_anim_1d_engine_kept,   /* name */
  be_nested_proto(
    12,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(kept),
    &be_const_str_solidified,
    ( &(const binstruction[70]) {  /* code */
      0xA4070200,  //  0000  IMPORT	R1	K129
      0xA40ABC00,  //  0001  IMPORT	R2	K94
      0x8C0C0382,  //  0002  GETMET	R3	R1	K130
      0x8814011D,  //  0003  GETMBR	R5	R0	K29
      0x00140B58,  //  0004  ADD	R5	R5	K88
      0x7C0C0400,  //  0005  CALL	R3	2
      0x780E0006,  //  0006  JMPF	R3	#000E
      0x600C0012,  //  0007  GETGBL	R3	G18
      0x7C0C0000,  //  0008  CALL	R3	0
      0x40100758,  //  0009  CONNECT	R4	R3	K88
      0x40100703,  //  000A  CONNECT	R4	R3	K3
      0x4C100000,  //  000B  LDNIL	R4
      0x40100604,  //  000C  CONNECT	R4	R3	R4
      0x80040600,  //  000D  RET	1	R3
      0x600C0010,  //  000E  GETGBL	R3	G16
      0x8C100383,  //  000F  GETMET	R4	R1	K131
      0x8818011D,  //  0010  GETMBR	R6	R0	K29
      0x7C100400,  //  0011  CALL	R4	2
      0x7C0C0200,  //  0012  CALL	R3	1
      0xA802002D,  //  0013  EXBLK	0	#0042
      0x5C100600,  //  0014  MOVE	R4	R3
      0x7C100000,  //  0015  CALL	R4	0
      0x8C140584,  //  0016  GETMET	R5	R2	K132
      0x5C1C0800,  //  0017  MOVE	R7	R4
      0x58200085,  //  0018  LDCONST	R8	K133
      0x7C140600,  //  0019  CALL	R5	3
      0x6018000C,  //  001A  GETGBL	R6	G12
      0x5C1C0A00,  //  001B  MOVE	R7	R5
      0x7C180200,  //  001C  CALL	R6	1
      0x541E0003,  //  001D  LDINT	R7	4
      0x1C180C07,  //  001E  EQ	R6	R6	R7
      0x781A0020,  //  001F  JMPF	R6	#0041
      0x401A0503,  //  0020  CONNECT	R6	K2	K3
      0x941C0B12,  //  0021  GETIDX	R7	R5	K18
      0x94180E06,  //  0022  GETIDX	R6	R7	R6
      0x1C180D2A,  //  0023  EQ	R6	R6	K42
      0x781A001B,  //  0024  JMPF	R6	#0041
      0x60180009,  //  0025  GETGBL	R6	G9
      0x401E2586,  //  0026  CONNECT	R7	K18	K134
      0x94200B12,  //  0027  GETIDX	R8	R5	K18
      0x941C1007,  //  0028  GETIDX	R7	R8	R7
      0x7C180200,  //  0029  CALL	R6	1
      0x601C0009,  //  002A  GETGBL	R7	G9
      0x5421FFFB,  //  002B  LDINT	R8	-4
      0x40220408,  //  002C  CONNECT	R8	K2	R8
      0x94240B87,  //  002D  GETIDX	R9	R5	K135
      0x94201208,  //  002E  GETIDX	R8	R9	R8
      0x7C1C0200,  //  002F  CALL	R7	1
      0x24200D03,  //  0030  GT	R8	R6	K3
      0x7822000E,  //  0031  JMPF	R8	#0041
      0x24200F02,  //  0032  GT	R8	R7	K2
      0x7822000C,  //  0033  JMPF	R8	#0041
      0x8C20011E,  //  0034  GETMET	R8	R0	K30
      0x5C280C00,  //  0035  MOVE	R10	R6
      0x5C2C0E00,  //  0036  MOVE	R11	R7
      0x7C200600,  //  0037  CALL	R8	3
      0x1C200808,  //  0038  EQ	R8	R4	R8
      0x78220006,  //  0039  JMPF	R8	#0041
      0x60200012,  //  003A  GETGBL	R8	G18
      0x7C200000,  //  003B  CALL	R8	0
      0x40241004,  //  003C  CONNECT	R9	R8	R4
      0x40241006,  //  003D  CONNECT	R9	R8	R6
      0x40241007,  //  003E  CONNECT	R9	R8	R7
      0xA8040001,  //  003F  EXBLK	1	1
      0x80041000,  //  0040  RET	1	R8
      0x7001FFD1,  //  0041  JMP		#0014
      0x580C006C,  //  0042  LDCONST	R3	K108
      0xAC0C0200,  //  0043  CATCH	R3	1	0
      0xB0080000,  //  0044  RAISE	2	R0	R0
      0x80000000,  //  0045  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: start_seq
********************************************************************/
be_local_closure(class_anim_1d_engine_start_seq,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(start_seq),
    &be_const_str_solidified,
    ( &(const binstruction[18]) {  /* code */
      0x8C08010B,  //  0000  GETMET	R2	R0	K11
      0x5C100200,  //  0001  MOVE	R4	R1
      0x7C080400,  //  0002  CALL	R2	2
      0x9006F502,  //  0003  SETMBR	R1	K122	K2
      0x88080137,  //  0004  GETMBR	R2	R0	K55
      0x90061402,  //  0005  SETMBR	R1	K10	R2
      0x88080105,  //  0006  GETMBR	R2	R0	K5
      0x8C080508,  //  0007  GETMET	R2	R2	K8
      0x5C100200,  //  0008  MOVE	R4	R1
      0x7C080400,  //  0009  CALL	R2	2
      0x4C0C0000,  //  000A  LDNIL	R3
      0x1C080403,  //  000B  EQ	R2	R2	R3
      0x780A0003,  //  000C  JMPF	R2	#0011
      0x88080105,  //  000D  GETMBR	R2	R0	K5
      0x8C080532,  //  000E  GETMET	R2	R2	K50
      0x5C100200,  //  000F  MOVE	R4	R1
      0x7C080400,  //  0010  CALL	R2	2
      0x80000000,  //  0011  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: check_strip
********************************************************************/
be_local_closure(class_anim_1d_engine_check_strip,   /* name */
  be_nested_proto(
    12,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(check_strip),
    &be_const_str_solidified,
    ( &(const binstruction[75]) {  /* code */
      0xA4064600,  //  0000  IMPORT	R1	K35
      0x8808012C,  //  0001  GETMBR	R2	R0	K44
      0x4C0C0000,  //  0002  LDNIL	R3
      0x1C080403,  //  0003  EQ	R2	R2	R3
      0x780A0002,  //  0004  JMPF	R2	#0008
      0x8C08032F,  //  0005  GETMET	R2	R1	K47
      0x7C080200,  //  0006  CALL	R2	1
      0x90025802,  //  0007  SETMBR	R0	K44	R2
      0x8808012C,  //  0008  GETMBR	R2	R0	K44
      0x8C080588,  //  0009  GETMET	R2	R2	K136
      0x7C080200,  //  000A  CALL	R2	1
      0x880C012B,  //  000B  GETMBR	R3	R0	K43
      0x200C0403,  //  000C  NE	R3	R2	R3
      0x780E003B,  //  000D  JMPF	R3	#004A
      0x90025602,  //  000E  SETMBR	R0	K43	R2
      0xA40EDC00,  //  000F  IMPORT	R3	K110
      0x8C10075A,  //  0010  GETMET	R4	R3	K90
      0x8818012C,  //  0011  GETMBR	R6	R0	K44
      0x581C0089,  //  0012  LDCONST	R7	K137
      0x7C100600,  //  0013  CALL	R4	3
      0x4C140000,  //  0014  LDNIL	R5
      0x20140805,  //  0015  NE	R5	R4	R5
      0x78160001,  //  0016  JMPF	R5	#0019
      0x5C140800,  //  0017  MOVE	R5	R4
      0x78160000,  //  0018  JMPF	R5	#001A
      0x50140001,  //  0019  LDBOOL	R5	0	1
      0x50140200,  //  001A  LDBOOL	R5	1	0
      0x90028205,  //  001B  SETMBR	R0	K65	R5
      0x60140015,  //  001C  GETGBL	R5	G21
      0x5419FFFB,  //  001D  LDINT	R6	-4
      0x08180C02,  //  001E  MUL	R6	R6	R2
      0x7C140200,  //  001F  CALL	R5	1
      0x90029205,  //  0020  SETMBR	R0	K73	R5
      0x60140015,  //  0021  GETGBL	R5	G21
      0x5419FFFB,  //  0022  LDINT	R6	-4
      0x08180C02,  //  0023  MUL	R6	R6	R2
      0x7C140200,  //  0024  CALL	R5	1
      0x90029605,  //  0025  SETMBR	R0	K75	R5
      0x58140002,  //  0026  LDCONST	R5	K2
      0x4C180000,  //  0027  LDNIL	R6
      0x141C0A02,  //  0028  LT	R7	R5	R2
      0x781E0008,  //  0029  JMPF	R7	#0033
      0x881C014B,  //  002A  GETMBR	R7	R0	K75
      0x8C1C0F8A,  //  002B  GETMET	R7	R7	K138
      0x54260003,  //  002C  LDINT	R9	4
      0x08240A09,  //  002D  MUL	R9	R5	R9
      0x5828008B,  //  002E  LDCONST	R10	K139
      0x542E0003,  //  002F  LDINT	R11	4
      0x7C1C0800,  //  0030  CALL	R7	4
      0x00140B03,  //  0031  ADD	R5	R5	K3
      0x7001FFF4,  //  0032  JMP		#0028
      0x601C0012,  //  0033  GETGBL	R7	G18
      0x7C1C0000,  //  0034  CALL	R7	0
      0x9002DA07,  //  0035  SETMBR	R0	K109	R7
      0x58140002,  //  0036  LDCONST	R5	K2
      0x601C000C,  //  0037  GETGBL	R7	G12
      0x88200101,  //  0038  GETMBR	R8	R0	K1
      0x7C1C0200,  //  0039  CALL	R7	1
      0x141C0A07,  //  003A  LT	R7	R5	R7
      0x781E000D,  //  003B  JMPF	R7	#004A
      0x881C0101,  //  003C  GETMBR	R7	R0	K1
      0x94180E05,  //  003D  GETIDX	R6	R7	R5
      0x8C1C013A,  //  003E  GETMET	R7	R0	K58
      0x5C240C00,  //  003F  MOVE	R9	R6
      0x5C280400,  //  0040  MOVE	R10	R2
      0x7C1C0600,  //  0041  CALL	R7	3
      0x781E0001,  //  0042  JMPF	R7	#0045
      0x00140B03,  //  0043  ADD	R5	R5	K3
      0x70020003,  //  0044  JMP		#0049
      0x881C0101,  //  0045  GETMBR	R7	R0	K1
      0x8C1C0F09,  //  0046  GETMET	R7	R7	K9
      0x5C240A00,  //  0047  MOVE	R9	R5
      0x7C1C0400,  //  0048  CALL	R7	2
      0x7001FFEC,  //  0049  JMP		#0037
      0x80000000,  //  004A  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: seed
********************************************************************/
be_local_closure(class_anim_1d_engine_seed,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(seed),
    &be_const_str_solidified,
    ( &(const binstruction[11]) {  /* code */
      0x8C080165,  //  0000  GETMET	R2	R0	K101
      0x24100302,  //  0001  GT	R4	R1	K2
      0x78120001,  //  0002  JMPF	R4	#0005
      0x5C100200,  //  0003  MOVE	R4	R1
      0x70020000,  //  0004  JMP		#0006
      0x58100003,  //  0005  LDCONST	R4	K3
      0x5C140200,  //  0006  MOVE	R5	R1
      0x7C080600,  //  0007  CALL	R2	3
      0x50080200,  //  0008  LDBOOL	R2	1	0
      0x9002C602,  //  0009  SETMBR	R0	K99	R2
      0x80000000,  //  000A  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: perf_log
********************************************************************/
be_local_closure(class_anim_1d_engine_perf_log,   /* name */
  be_nested_proto(
    9,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(perf_log),
    &be_const_str_solidified,
    ( &(const binstruction[43]) {  /* code */
      0x88080154,  //  0000  GETMBR	R2	R0	K84
      0x580C0002,  //  0001  LDCONST	R3	K2
      0x4C100000,  //  0002  LDNIL	R4
      0x1C100404,  //  0003  EQ	R4	R2	R4
      0x78120007,  //  0004  JMPF	R4	#000D
      0x60100012,  //  0005  GETGBL	R4	G18
      0x7C100000,  //  0006  CALL	R4	0
      0x5C080800,  //  0007  MOVE	R2	R4
      0x8C10058C,  //  0008  GETMET	R4	R2	K140
      0x541A000C,  //  0009  LDINT	R6	13
      0x7C100400,  //  000A  CALL	R4	2
      0x9002A802,  //  000B  SETMBR	R0	K84	R2
      0x7002000F,  //  000C  JMP		#001D
      0x94100502,  //  000D  GETIDX	R4	R2	K2
      0x24100902,  //  000E  GT	R4	R4	K2
      0x7812000C,  //  000F  JMPF	R4	#001D
      0xB8123200,  //  0010  GETNGBL	R4	K25
      0x8C10098D,  //  0011  GETMET	R4	R4	K141
      0x58180087,  //  0012  LDCONST	R6	K135
      0x7C100400,  //  0013  CALL	R4	2
      0x78120007,  //  0014  JMPF	R4	#001D
      0xB8123200,  //  0015  GETNGBL	R4	K25
      0x8C10091A,  //  0016  GETMET	R4	R4	K26
      0x60180016,  //  0017  GETGBL	R6	G22
      0x881C018E,  //  0018  GETMBR	R7	R0	K142
      0x5C200400,  //  0019  MOVE	R8	R2
      0x7C180400,  //  001A  CALL	R6	2
      0x581C0087,  //  001B  LDCONST	R7	K135
      0x7C100600,  //  001C  CALL	R4	3
      0x5412000C,  //  001D  LDINT	R4	13
      0x14100604,  //  001E  LT	R4	R3	R4
      0x78120008,  //  001F  JMPF	R4	#0029
      0x10100787,  //  0020  MOD	R4	R3	K135
      0x1C100912,  //  0021  EQ	R4	R4	K18
      0x78120001,  //  0022  JMPF	R4	#0025
      0x58100086,  //  0023  LDCONST	R4	K134
      0x70020000,  //  0024  JMP		#0026
      0x58100002,  //  0025  LDCONST	R4	K2
      0x98080604,  //  0026  SETIDX	R2	R3	R4
      0x000C0703,  //  0027  ADD	R3	R3	K3
      0x7001FFF3,  //  0028  JMP		#001D
      0x9002AC01,  //  0029  SETMBR	R0	K86	R1
      0x80000000,  //  002A  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: set_input
********************************************************************/
be_local_closure(class_anim_1d_engine_set_input,   /* name */
  be_nested_proto(
    4,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(set_input),
    &be_const_str_solidified,
    ( &(const binstruction[ 3]) {  /* code */
      0x880C015C,  //  0000  GETMBR	R3	R0	K92
      0x980C0202,  //  0001  SETIDX	R3	R1	R2
      0x80000000,  //  0002  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: subscribe
********************************************************************/
be_local_closure(class_anim_1d_engine_subscribe,   /* name */
  be_nested_proto(
    11,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    1,                          /* has sup protos */
    ( &(const struct bproto*[ 2]) {
      be_nested_proto(
        6,                          /* nstack */
        1,                          /* argc */
        0,                          /* varg */
        1,                          /* has upvals */
        ( &(const bupvaldesc[ 2]) {  /* upvals */
          be_local_const_upval(1, 0),
          be_local_const_upval(1, 2),
        }),
        0,                          /* has sup protos */
        NULL,                       /* no sub protos */
        1,                          /* has constants */
        ( &(const union bvaldata[ 2]) {     /* constants */
        /* K0   */  be_kv_str_weak(fire),
        /* K1   */  be_kv_str_weak(rule),
        }),
        ( &(const bbyte[ 2]) {     /* constant types */
        /* K0   */  BE_STRING,
        /* K1   */  BE_STRING,
        }),
        be_str_weak(_anonymous_),
        &be_const_str_solidified,
        ( &(const binstruction[ 7]) {  /* code */
          0x68040000,  //  0000  GETUPV	R1	U0
          0x8C040300,  //  0001  GETMET	R1	R1	K0
          0x580C0001,  //  0002  LDCONST	R3	K1
          0x68100001,  //  0003  GETUPV	R4	U1
          0x5C140000,  //  0004  MOVE	R5	R0
          0x7C040800,  //  0005  CALL	R1	4
          0x80000000,  //  0006  RET	0
        })
      ),
      be_nested_proto(
        5,                          /* nstack */
        0,                          /* argc */
        0,                          /* varg */
        1,                          /* has upvals */
        ( &(const bupvaldesc[ 2]) {  /* upvals */
          be_local_const_upval(1, 0),
          be_local_const_upval(1, 2),
        }),
        0,                          /* has sup protos */
        NULL,                       /* no sub protos */
        1,                          /* has constants */
        ( &(const union bvaldata[ 2]) {     /* constants */
        /* K0   */  be_kv_str_weak(fire),
        /* K1   */  be_kv_str_weak(cron),
        }),
        ( &(const bbyte[ 2]) {     /* constant types */
        /* K0   */  BE_STRING,
        /* K1   */  BE_STRING,
        }),
        be_str_weak(_anonymous_),
        &be_const_str_solidified,
        ( &(const binstruction[ 7]) {  /* code */
          0x68000000,  //  0000  GETUPV	R0	U0
          0x8C000100,  //  0001  GETMET	R0	R0	K0
          0x58080001,  //  0002  LDCONST	R2	K1
          0x680C0001,  //  0003  GETUPV	R3	U1
          0x4C100000,  //  0004  LDNIL	R4
          0x7C000800,  //  0005  CALL	R0	4
          0x80000000,  //  0006  RET	0
        })
      ),
    }),
    1,                          /* has constants */
    &be_kval_class_anim_1d_engine, &be_ktype_class_anim_1d_engine,     /* shared constants */
    be_str_weak(subscribe),
    &be_const_str_solidified,
    ( &(const binstruction[70]) {  /* code */
      0xA40EDC00,  //  0000  IMPORT	R3	K110
      0x0010038F,  //  0001  ADD	R4	R1	K143
      0x00100802,  //  0002  ADD	R4	R4	R2
      0x88140170,  //  0003  GETMBR	R5	R0	K112
      0x8C140B90,  //  0004  GETMET	R5	R5	K144
      0x5C1C0800,  //  0005  MOVE	R7	R4
      0x7C140400,  //  0006  CALL	R5	2
      0x78160000,  //  0007  JMPF	R5	#0009
      0x80000A00,  //  0008  RET	0
      0x60140008,  //  0009  GETGBL	R5	G8
      0x6018000C,  //  000A  GETGBL	R6	G12
      0x881C0170,  //  000B  GETMBR	R7	R0	K112
      0x7C180200,  //  000C  CALL	R6	1
      0x7C140200,  //  000D  CALL	R5	1
      0x0016E805,  //  000E  ADD	R5	K116	R5
      0x1C180372,  //  000F  EQ	R6	R1	K114
      0x781A000D,  //  0010  JMPF	R6	#001F
      0x8C18075A,  //  0011  GETMET	R6	R3	K90
      0xB8223200,  //  0012  GETNGBL	R8	K25
      0x58240091,  //  0013  LDCONST	R9	K145
      0x7C180600,  //  0014  CALL	R6	3
      0x4C1C0000,  //  0015  LDNIL	R7
      0x20180C07,  //  0016  NE	R6	R6	R7
      0x781A0005,  //  0017  JMPF	R6	#001E
      0xB81A3200,  //  0018  GETNGBL	R6	K25
      0x8C180D91,  //  0019  GETMET	R6	R6	K145
      0x5C200400,  //  001A  MOVE	R8	R2
      0x84240000,  //  001B  CLOSURE	R9	P0
      0x58280074,  //  001C  LDCONST	R10	K116
      0x7C180800,  //  001D  CALL	R6	4
      0x7002001D,  //  001E  JMP		#003D
      0x1C180375,  //  001F  EQ	R6	R1	K117
      0x781A000D,  //  0020  JMPF	R6	#002F
      0x8C18075A,  //  0021  GETMET	R6	R3	K90
      0xB8223200,  //  0022  GETNGBL	R8	K25
      0x58240092,  //  0023  LDCONST	R9	K146
      0x7C180600,  //  0024  CALL	R6	3
      0x4C1C0000,  //  0025  LDNIL	R7
      0x20180C07,  //  0026  NE	R6	R6	R7
      0x781A0005,  //  0027  JMPF	R6	#002E
      0xB81A3200,  //  0028  GETNGBL	R6	K25
      0x8C180D92,  //  0029  GETMET	R6	R6	K146
      0x5C200400,  //  002A  MOVE	R8	R2
      0x84240001,  //  002B  CLOSURE	R9	P1
      0x5C280A00,  //  002C  MOVE	R10	R5
      0x7C180800,  //  002D  CALL	R6	4
      0x7002000D,  //  002E  JMP		#003D
      0x20180322,  //  002F  NE	R6	R1	K34
      0x781A000B,  //  0030  JMPF	R6	#003D
      0x88180178,  //  0031  GETMBR	R6	R0	K120
      0x8C180D08,  //  0032  GETMET	R6	R6	K8
      0x5C200200,  //  0033  MOVE	R8	R1
      0x7C180400,  //  0034  CALL	R6	2
      0x4C1C0000,  //  0035  LDNIL	R7
      0x1C1C0C07,  //  0036  EQ	R7	R6	R7
      0x781E0001,  //  0037  JMPF	R7	#003A
      0x001F2601,  //  0038  ADD	R7	K147	R1
      0xB0065007,  //  0039  RAISE	1	K40	R7
      0x5C1C0C00,  //  003A  MOVE	R7	R6
      0x5C200400,  //  003B  MOVE	R8	R2
      0x7C1C0200,  //  003C  CALL	R7	1
      0x88180170,  //  003D  GETMBR	R6	R0	K112
      0x601C0012,  //  003E  GETGBL	R7	G18
      0x7C1C0000,  //  003F  CALL	R7	0
      0x40200E01,  //  0040  CONNECT	R8	R7	R1
      0x40200E02,  //  0041  CONNECT	R8	R7	R2
      0x40200E05,  //  0042  CONNECT	R8	R7	R5
      0x98180807,  //  0043  SETIDX	R6	R4	R7
      0xA0000000,  //  0044  CLOSE	R0
      0x80000000,  //  0045  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified class: anim_1d_engine
********************************************************************/
extern const bclass be_class_anim_1d_ntv;
be_local_class(anim_1d_engine,
    31,
    &be_class_anim_1d_ntv,
    be_nested_map(71,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(stop, 12), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_stop_closure) },
        { be_ckey_weak(ch, -1), BE_INDEX, be_kv_int(13) },
        { be_ckey_weak(black, -1), BE_INDEX, be_kv_int(21) },
        { be_ckey_weak(subscribe, 24), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_subscribe_closure) },
        { be_ckey_weak(lit, -1), BE_INDEX, be_kv_int(26) },
        { be_ckey_weak(loop_max, -1), BE_INT, be_kv_int(256) },
        { be_ckey_weak(array_max, -1), BE_INT, be_kv_int(256) },
        { be_ckey_weak(perf_log, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_perf_log_closure) },
        { be_ckey_weak(seed, 27), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_seed_closure) },
        { be_ckey_weak(unwait, 69), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_unwait_closure) },
        { be_ckey_weak(sources, 56), BE_INDEX, be_kv_int(7) },
        { be_ckey_weak(seq, -1), BE_CLASS, be_kv_class(be_class_anim_1d_seq) },
        { be_ckey_weak(tick_ms, -1), BE_INDEX, be_kv_int(0) },
        { be_ckey_weak(check_strip, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_check_strip_closure) },
        { be_ckey_weak(seqs, -1), BE_INDEX, be_kv_int(3) },
        { be_ckey_weak(arr, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_arr_closure) },
        { be_ckey_weak(waits, 66), BE_INDEX, be_kv_int(5) },
        { be_ckey_weak(anims, -1), BE_INDEX, be_kv_int(2) },
        { be_ckey_weak(kept, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_kept_closure) },
        { be_ckey_weak(play, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_play_closure) },
        { be_ckey_weak(init, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_init_closure) },
        { be_ckey_weak(strip, -1), BE_INDEX, be_kv_int(12) },
        { be_ckey_weak(array_left, 17), BE_INDEX, be_kv_int(10) },
        { be_ckey_weak(file, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_file_closure) },
        { be_ckey_weak(input, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_input_closure) },
        { be_ckey_weak(tick, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_tick_closure) },
        { be_ckey_weak(want, -1), BE_INDEX, be_kv_int(19) },
        { be_ckey_weak(cur, 38), BE_INDEX, be_kv_int(25) },
        { be_ckey_weak(drop, 23), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_drop_closure) },
        { be_ckey_weak(last, -1), BE_INDEX, be_kv_int(23) },
        { be_ckey_weak(pf, -1), BE_INDEX, be_kv_int(29) },
        { be_ckey_weak(fl, -1), BE_INDEX, be_kv_int(27) },
        { be_ckey_weak(paused_at, 55), BE_INDEX, be_kv_int(17) },
        { be_ckey_weak(skew, -1), BE_INDEX, be_kv_int(18) },
        { be_ckey_weak(clock, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_clock_closure) },
        { be_ckey_weak(hold, 3), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_hold_closure) },
        { be_ckey_weak(begin, 58), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_begin_closure) },
        { be_ckey_weak(pft, -1), BE_INDEX, be_kv_int(30) },
        { be_ckey_weak(start_anim, 29), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_start_anim_closure) },
        { be_ckey_weak(abi, 8), BE_INT, be_kv_int(512) },
        { be_ckey_weak(errors, 1), BE_INDEX, be_kv_int(28) },
        { be_ckey_weak(use_strip, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_use_strip_closure) },
        { be_ckey_weak(loop_left, -1), BE_INDEX, be_kv_int(11) },
        { be_ckey_weak(fire, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_fire_closure) },
        { be_ckey_weak(tmp, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_tmp_closure) },
        { be_ckey_weak(inputs, -1), BE_INDEX, be_kv_int(8) },
        { be_ckey_weak(reset, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_reset_closure) },
        { be_ckey_weak(n, -1), BE_INDEX, be_kv_int(15) },
        { be_ckey_weak(boot, 32), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_boot_closure) },
        { be_ckey_weak(run_seq, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_run_seq_closure) },
        { be_ckey_weak(seeded, -1), BE_INDEX, be_kv_int(1) },
        { be_ckey_weak(handlers, -1), BE_INDEX, be_kv_int(4) },
        { be_ckey_weak(event, 40), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_event_closure) },
        { be_ckey_weak(frame, -1), BE_INDEX, be_kv_int(20) },
        { be_ckey_weak(dir, -1), BE_INDEX, be_kv_int(14) },
        { be_ckey_weak(source, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_source_closure) },
        { be_ckey_weak(wait, 5), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_wait_closure) },
        { be_ckey_weak(loop_count, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_loop_count_closure) },
        { be_ckey_weak(cur_tick, -1), BE_INDEX, be_kv_int(24) },
        { be_ckey_weak(on, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_on_closure) },
        { be_ckey_weak(anim, -1), BE_CLASS, be_kv_class(be_class_anim_1d_anim) },
        { be_ckey_weak(perf, 20), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_perf_closure) },
        { be_ckey_weak(err, 18), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_err_closure) },
        { be_ckey_weak(start_seq, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_start_seq_closure) },
        { be_ckey_weak(now, 13), BE_INDEX, be_kv_int(22) },
        { be_ckey_weak(pool, -1), BE_INDEX, be_kv_int(9) },
        { be_ckey_weak(main, -1), BE_INDEX, be_kv_int(16) },
        { be_ckey_weak(rainbow, 7), BE_INSTANCE, be_kv_bytes_instance(00FC000024FF800048FFFF006D00FF009100FFFFB60080FFDA8000FFFFFC0000) },
        { be_ckey_weak(set_input, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_set_input_closure) },
        { be_ckey_weak(channel, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_engine_channel_closure) },
        { be_ckey_weak(subs, -1), BE_INDEX, be_kv_int(6) },
    })),
    be_str_weak(anim_1d_engine)
);

/********************************************************************
** Solidified module: anim_1d
********************************************************************/
be_local_module(anim_1d,
    "anim_1d",
    be_nested_map(2,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(engine, -1), BE_CLASS, be_kv_class(be_class_anim_1d_engine) },
        { be_ckey_weak(init, 0), BE_CLOSURE, be_kv_closure(anim_1d_init_closure) },
    }))
);
BE_EXPORT_VARIABLE be_define_const_native_module(anim_1d);
/********************************************************************/
/********************************************************************/
/* End of solidification */
