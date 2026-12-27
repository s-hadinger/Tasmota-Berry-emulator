/* Solidification of anim_1d_dsl.h */
/********************************************************************\
* Generated code, don't edit                                         *
\********************************************************************/
#include "be_constobj.h"

extern const bclass be_class_DslExpr;

/********************************************************************
** Solidified function: init
********************************************************************/
be_local_closure(class_DslExpr_init,   /* name */
  be_nested_proto(
    4,                          /* nstack */
    4,                          /* argc */
    2,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    ( &(const union bvaldata[ 3]) {     /* constants */
    /* K0   */  be_kv_str_weak(k),
    /* K1   */  be_kv_str_weak(c),
    /* K2   */  be_kv_str_weak(u),
    }),
    ( &(const bbyte[ 3]) {     /* constant types */
    /* K0   */  BE_STRING,
    /* K1   */  BE_STRING,
    /* K2   */  BE_STRING,
    }),
    be_str_weak(init),
    &be_const_str_solidified,
    ( &(const binstruction[ 4]) {  /* code */
      0x90020001,  //  0000  SETMBR	R0	K0	R1
      0x90020202,  //  0001  SETMBR	R0	K1	R2
      0x90020403,  //  0002  SETMBR	R0	K2	R3
      0x80000000,  //  0003  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified class: DslExpr
********************************************************************/
be_local_class(DslExpr,
    9,
    NULL,
    be_nested_map(10,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(k, 1), BE_INDEX, be_kv_int(0) },
        { be_ckey_weak(a, -1), BE_INDEX, be_kv_int(6) },
        { be_ckey_weak(s, -1), BE_INDEX, be_kv_int(4) },
        { be_ckey_weak(d, -1), BE_INDEX, be_kv_int(8) },
        { be_ckey_weak(u, -1), BE_INDEX, be_kv_int(2) },
        { be_ckey_weak(init, -1), BE_CLOSURE, be_kv_closure(class_DslExpr_init_closure) },
        { be_ckey_weak(m, 9), BE_INDEX, be_kv_int(5) },
        { be_ckey_weak(b, -1), BE_INDEX, be_kv_int(7) },
        { be_ckey_weak(c, 4), BE_INDEX, be_kv_int(1) },
        { be_ckey_weak(w, -1), BE_INDEX, be_kv_int(3) },
    })),
    be_str_weak(DslExpr)
);
extern const bclass be_class_DslLexer;
// compact class 'DslLexer' ktab size: 60, total: 114 (saved 54 bvalues)
static const union bvaldata be_kval_class_DslLexer[60] = {
  /* K0   */  be_kv_str_weak(by),
  /* K1   */  be_kv_int(0),
  /* K2   */  be_kv_int(1),
  /* K3   */  be_kv_str_weak(tt),
  /* K4   */  be_kv_int(2),
  /* K5   */  be_kv_str_weak(tu),
  /* K6   */  be_kv_str_weak(n),
  /* K7   */  be_kv_str_weak(dg),
  /* K8   */  be_kv_str_weak(al),
  /* K9   */  be_kv_str_weak(src),
  /* K10  */  be_kv_str_weak(tv),
  /* K11  */  be_kv_int(-16777216),
  /* K12  */  be_kv_str_weak(c),
  /* K13  */  be_kv_str_weak(l),
  /* K14  */  be_kv_str_weak(UN),
  /* K15  */  be_kv_str_weak(find),
  /* K16  */  be_kv_str_weak(err),
  /* K17  */  be_kv_str_weak(unknown_X20unit_X20),
  /* K18  */  be_kv_str_weak(px),
  /* K19  */  be_kv_str_weak(p),
  /* K20  */  be_kv_str_weak(t),
  /* K21  */  be_kv_str_weak(a_X20decimal_X20number_X20needs_X20a_X20unit),
  /* K22  */  be_kv_str_weak(eat),
  /* K23  */  be_kv_str_weak(expected_X20),
  /* K24  */  be_kv_class(be_class_DslLexer),
  /* K25  */  be_kv_str_weak(i),
  /* K26  */  be_kv_str_weak(chkn),
  /* K27  */  be_kv_str_weak(glo),
  /* K28  */  be_kv_str_weak(ll),
  /* K29  */  be_kv_str_weak(ln),
  /* K30  */  be_kv_str_weak(num),
  /* K31  */  be_kv_int(3),
  /* K32  */  be_kv_str_weak(unterminated_X20string),
  /* K33  */  be_kv_str_weak(string),
  /* K34  */  be_kv_str_weak(_X2B_X2D_X3D_X21_X3C_X3E),
  /* K35  */  be_kv_str_weak(loc),
  /* K36  */  be_kv_str_weak(sc),
  /* K37  */  be_kv_str_weak(push),
  /* K38  */  be_kv_str_weak(fromstring),
  /* K39  */  be_kv_str_weak(o),
  /* K40  */  be_kv_str_weak(ind),
  /* K41  */  be_kv_str_weak(),
  /* K42  */  be_kv_str_weak(ctx),
  /* K43  */  be_kv_str_weak(seed),
  /* K44  */  be_kv_str_weak(nx),
  /* K45  */  be_kv_str_weak(BI),
  /* K46  */  be_kv_str_weak(contains),
  /* K47  */  be_kv_str_weak(KW),
  /* K48  */  be_kv_str_weak(_X20_X25s_X20),
  /* K49  */  be_kv_str_weak(reserved_X20name_X3A_X20),
  /* K50  */  be_kv_str_weak(name_X20already_X20used_X3A_X20),
  /* K51  */  be_kv_str_weak(line_X20_X25s_X3A_X20_X25s),
  /* K52  */  be_kv_str_weak(dsl_error),
  /* K53  */  be_kv_str_weak(remove),
  /* K54  */  be_kv_str_weak(pop),
  /* K55  */  be_kv_str_weak(stop_iteration),
  /* K56  */  be_kv_str_weak(is),
  /* K57  */  be_kv_str_weak(_X20_X20),
  /* K58  */  be_kv_str_weak(unexpected_X20end_X20of_X20program),
  /* K59  */  be_kv_str_weak(name_X20expected),
};
static const bbyte be_ktype_class_DslLexer[60] = {
  /* K0   */  BE_STRING,
  /* K1   */  BE_INT,
  /* K2   */  BE_INT,
  /* K3   */  BE_STRING,
  /* K4   */  BE_INT,
  /* K5   */  BE_STRING,
  /* K6   */  BE_STRING,
  /* K7   */  BE_STRING,
  /* K8   */  BE_STRING,
  /* K9   */  BE_STRING,
  /* K10  */  BE_STRING,
  /* K11  */  BE_INT,
  /* K12  */  BE_STRING,
  /* K13  */  BE_STRING,
  /* K14  */  BE_STRING,
  /* K15  */  BE_STRING,
  /* K16  */  BE_STRING,
  /* K17  */  BE_STRING,
  /* K18  */  BE_STRING,
  /* K19  */  BE_STRING,
  /* K20  */  BE_STRING,
  /* K21  */  BE_STRING,
  /* K22  */  BE_STRING,
  /* K23  */  BE_STRING,
  /* K24  */  BE_CLASS,
  /* K25  */  BE_STRING,
  /* K26  */  BE_STRING,
  /* K27  */  BE_STRING,
  /* K28  */  BE_STRING,
  /* K29  */  BE_STRING,
  /* K30  */  BE_STRING,
  /* K31  */  BE_INT,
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
};


extern const bclass be_class_DslLexer;

/********************************************************************
** Solidified function: num
********************************************************************/
be_local_closure(class_DslLexer_num,   /* name */
  be_nested_proto(
    12,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(num),
    &be_const_str_solidified,
    ( &(const binstruction[155]) {  /* code */
      0x88080100,  //  0000  GETMBR	R2	R0	K0
      0x600C000C,  //  0001  GETGBL	R3	G12
      0x5C100400,  //  0002  MOVE	R4	R2
      0x7C0C0200,  //  0003  CALL	R3	1
      0x5C100200,  //  0004  MOVE	R4	R1
      0x58140001,  //  0005  LDCONST	R5	K1
      0x58180002,  //  0006  LDCONST	R6	K2
      0x581C0002,  //  0007  LDCONST	R7	K2
      0x90020704,  //  0008  SETMBR	R0	K3	K4
      0x90020B06,  //  0009  SETMBR	R0	K5	K6
      0x94200401,  //  000A  GETIDX	R8	R2	R1
      0x5426002F,  //  000B  LDINT	R9	48
      0x1C201009,  //  000C  EQ	R8	R8	R9
      0x78220027,  //  000D  JMPF	R8	#0036
      0x00200302,  //  000E  ADD	R8	R1	K2
      0x14201003,  //  000F  LT	R8	R8	R3
      0x78220024,  //  0010  JMPF	R8	#0036
      0x00200302,  //  0011  ADD	R8	R1	K2
      0x94200408,  //  0012  GETIDX	R8	R2	R8
      0x5426001F,  //  0013  LDINT	R9	32
      0x30201009,  //  0014  OR	R8	R8	R9
      0x54260077,  //  0015  LDINT	R9	120
      0x1C201009,  //  0016  EQ	R8	R8	R9
      0x7822001D,  //  0017  JMPF	R8	#0036
      0x00040304,  //  0018  ADD	R1	R1	K4
      0x14200203,  //  0019  LT	R8	R1	R3
      0x78220009,  //  001A  JMPF	R8	#0025
      0x8C200107,  //  001B  GETMET	R8	R0	K7
      0x94280401,  //  001C  GETIDX	R10	R2	R1
      0x7C200400,  //  001D  CALL	R8	2
      0x74220003,  //  001E  JMPT	R8	#0023
      0x8C200108,  //  001F  GETMET	R8	R0	K8
      0x94280401,  //  0020  GETIDX	R10	R2	R1
      0x7C200400,  //  0021  CALL	R8	2
      0x78220001,  //  0022  JMPF	R8	#0025
      0x00040302,  //  0023  ADD	R1	R1	K2
      0x7001FFF3,  //  0024  JMP		#0019
      0x60200009,  //  0025  GETGBL	R8	G9
      0x04240302,  //  0026  SUB	R9	R1	K2
      0x40240809,  //  0027  CONNECT	R9	R4	R9
      0x88280109,  //  0028  GETMBR	R10	R0	K9
      0x94241409,  //  0029  GETIDX	R9	R10	R9
      0x7C200200,  //  002A  CALL	R8	1
      0x5C141000,  //  002B  MOVE	R5	R8
      0x04200204,  //  002C  SUB	R8	R1	R4
      0x54260007,  //  002D  LDINT	R9	8
      0x18201009,  //  002E  LE	R8	R8	R9
      0x78220001,  //  002F  JMPF	R8	#0032
      0x30200B0B,  //  0030  OR	R8	R5	K11
      0x70020000,  //  0031  JMP		#0033
      0x5C200A00,  //  0032  MOVE	R8	R5
      0x90021408,  //  0033  SETMBR	R0	K10	R8
      0x90020B0C,  //  0034  SETMBR	R0	K5	K12
      0x80040200,  //  0035  RET	1	R1
      0x14200203,  //  0036  LT	R8	R1	R3
      0x7822000C,  //  0037  JMPF	R8	#0045
      0x8C200107,  //  0038  GETMET	R8	R0	K7
      0x94280401,  //  0039  GETIDX	R10	R2	R1
      0x7C200400,  //  003A  CALL	R8	2
      0x78220008,  //  003B  JMPF	R8	#0045
      0x54220009,  //  003C  LDINT	R8	10
      0x08200A08,  //  003D  MUL	R8	R5	R8
      0x94240401,  //  003E  GETIDX	R9	R2	R1
      0x00201009,  //  003F  ADD	R8	R8	R9
      0x5426002F,  //  0040  LDINT	R9	48
      0x04201009,  //  0041  SUB	R8	R8	R9
      0x5C141000,  //  0042  MOVE	R5	R8
      0x00040302,  //  0043  ADD	R1	R1	K2
      0x7001FFF0,  //  0044  JMP		#0036
      0x00200302,  //  0045  ADD	R8	R1	K2
      0x14201003,  //  0046  LT	R8	R8	R3
      0x7822001A,  //  0047  JMPF	R8	#0063
      0x94200401,  //  0048  GETIDX	R8	R2	R1
      0x5426002D,  //  0049  LDINT	R9	46
      0x1C201009,  //  004A  EQ	R8	R8	R9
      0x78220016,  //  004B  JMPF	R8	#0063
      0x8C200107,  //  004C  GETMET	R8	R0	K7
      0x00280302,  //  004D  ADD	R10	R1	K2
      0x9428040A,  //  004E  GETIDX	R10	R2	R10
      0x7C200400,  //  004F  CALL	R8	2
      0x78220011,  //  0050  JMPF	R8	#0063
      0x00040302,  //  0051  ADD	R1	R1	K2
      0x14200203,  //  0052  LT	R8	R1	R3
      0x7822000E,  //  0053  JMPF	R8	#0063
      0x8C200107,  //  0054  GETMET	R8	R0	K7
      0x94280401,  //  0055  GETIDX	R10	R2	R1
      0x7C200400,  //  0056  CALL	R8	2
      0x7822000A,  //  0057  JMPF	R8	#0063
      0x54220009,  //  0058  LDINT	R8	10
      0x08200A08,  //  0059  MUL	R8	R5	R8
      0x94240401,  //  005A  GETIDX	R9	R2	R1
      0x00201009,  //  005B  ADD	R8	R8	R9
      0x5426002F,  //  005C  LDINT	R9	48
      0x04201009,  //  005D  SUB	R8	R8	R9
      0x5C141000,  //  005E  MOVE	R5	R8
      0x54220009,  //  005F  LDINT	R8	10
      0x08180C08,  //  0060  MUL	R6	R6	R8
      0x00040302,  //  0061  ADD	R1	R1	K2
      0x7001FFEE,  //  0062  JMP		#0052
      0x14200203,  //  0063  LT	R8	R1	R3
      0x78220009,  //  0064  JMPF	R8	#006F
      0x94200401,  //  0065  GETIDX	R8	R2	R1
      0x54260024,  //  0066  LDINT	R9	37
      0x1C201009,  //  0067  EQ	R8	R8	R9
      0x78220005,  //  0068  JMPF	R8	#006F
      0x00040302,  //  0069  ADD	R1	R1	K2
      0x541E00FE,  //  006A  LDINT	R7	255
      0x54220063,  //  006B  LDINT	R8	100
      0x08180C08,  //  006C  MUL	R6	R6	R8
      0x90020B0D,  //  006D  SETMBR	R0	K5	K13
      0x70020025,  //  006E  JMP		#0095
      0x5C100200,  //  006F  MOVE	R4	R1
      0x14200203,  //  0070  LT	R8	R1	R3
      0x78220005,  //  0071  JMPF	R8	#0078
      0x8C200108,  //  0072  GETMET	R8	R0	K8
      0x94280401,  //  0073  GETIDX	R10	R2	R1
      0x7C200400,  //  0074  CALL	R8	2
      0x78220001,  //  0075  JMPF	R8	#0078
      0x00040302,  //  0076  ADD	R1	R1	K2
      0x7001FFF7,  //  0077  JMP		#0070
      0x24200204,  //  0078  GT	R8	R1	R4
      0x78220015,  //  0079  JMPF	R8	#0090
      0x04200302,  //  007A  SUB	R8	R1	K2
      0x40200808,  //  007B  CONNECT	R8	R4	R8
      0x88240109,  //  007C  GETMBR	R9	R0	K9
      0x94201208,  //  007D  GETIDX	R8	R9	R8
      0x8824010E,  //  007E  GETMBR	R9	R0	K14
      0x8C24130F,  //  007F  GETMET	R9	R9	K15
      0x5C2C1000,  //  0080  MOVE	R11	R8
      0x7C240400,  //  0081  CALL	R9	2
      0x5C1C1200,  //  0082  MOVE	R7	R9
      0x4C240000,  //  0083  LDNIL	R9
      0x1C240E09,  //  0084  EQ	R9	R7	R9
      0x78260002,  //  0085  JMPF	R9	#0089
      0x8C240110,  //  0086  GETMET	R9	R0	K16
      0x002E2208,  //  0087  ADD	R11	K17	R8
      0x7C240400,  //  0088  CALL	R9	2
      0x1C241112,  //  0089  EQ	R9	R8	K18
      0x78260001,  //  008A  JMPF	R9	#008D
      0x58240013,  //  008B  LDCONST	R9	K19
      0x70020000,  //  008C  JMP		#008E
      0x58240014,  //  008D  LDCONST	R9	K20
      0x90020A09,  //  008E  SETMBR	R0	K5	R9
      0x70020004,  //  008F  JMP		#0095
      0x24200D02,  //  0090  GT	R8	R6	K2
      0x78220002,  //  0091  JMPF	R8	#0095
      0x8C200110,  //  0092  GETMET	R8	R0	K16
      0x58280015,  //  0093  LDCONST	R10	K21
      0x7C200400,  //  0094  CALL	R8	2
      0x08200A07,  //  0095  MUL	R8	R5	R7
      0x0C240D04,  //  0096  DIV	R9	R6	K4
      0x00201009,  //  0097  ADD	R8	R8	R9
      0x0C201006,  //  0098  DIV	R8	R8	R6
      0x90021408,  //  0099  SETMBR	R0	K10	R8
      0x80040200,  //  009A  RET	1	R1
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: exp
********************************************************************/
be_local_closure(class_DslLexer_exp,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(exp),
    &be_const_str_solidified,
    ( &(const binstruction[ 8]) {  /* code */
      0x8C080116,  //  0000  GETMET	R2	R0	K22
      0x5C100200,  //  0001  MOVE	R4	R1
      0x7C080400,  //  0002  CALL	R2	2
      0x740A0002,  //  0003  JMPT	R2	#0007
      0x8C080110,  //  0004  GETMET	R2	R0	K16
      0x00122E01,  //  0005  ADD	R4	K23	R1
      0x7C080400,  //  0006  CALL	R2	2
      0x80000000,  //  0007  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: dg
********************************************************************/
be_local_closure(class_DslLexer_dg,   /* name */
  be_nested_proto(
    3,                          /* nstack */
    1,                          /* argc */
    12,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(dg),
    &be_const_str_solidified,
    ( &(const binstruction[10]) {  /* code */
      0x58040018,  //  0000  LDCONST	R1	K24
      0x540A002F,  //  0001  LDINT	R2	48
      0x28080002,  //  0002  GE	R2	R0	R2
      0x780A0002,  //  0003  JMPF	R2	#0007
      0x540A0038,  //  0004  LDINT	R2	57
      0x18080002,  //  0005  LE	R2	R0	R2
      0x740A0000,  //  0006  JMPT	R2	#0008
      0x50080001,  //  0007  LDBOOL	R2	0	1
      0x50080200,  //  0008  LDBOOL	R2	1	0
      0x80040400,  //  0009  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: pk
********************************************************************/
be_local_closure(class_DslLexer_pk,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(pk),
    &be_const_str_solidified,
    ( &(const binstruction[23]) {  /* code */
      0x88040100,  //  0000  GETMBR	R1	R0	K0
      0x6008000C,  //  0001  GETGBL	R2	G12
      0x5C0C0200,  //  0002  MOVE	R3	R1
      0x7C080200,  //  0003  CALL	R2	1
      0x880C0119,  //  0004  GETMBR	R3	R0	K25
      0x14100602,  //  0005  LT	R4	R3	R2
      0x78120009,  //  0006  JMPF	R4	#0011
      0x94100203,  //  0007  GETIDX	R4	R1	R3
      0x5416001F,  //  0008  LDINT	R5	32
      0x1C100805,  //  0009  EQ	R4	R4	R5
      0x74120003,  //  000A  JMPT	R4	#000F
      0x94100203,  //  000B  GETIDX	R4	R1	R3
      0x54160008,  //  000C  LDINT	R5	9
      0x1C100805,  //  000D  EQ	R4	R4	R5
      0x78120001,  //  000E  JMPF	R4	#0011
      0x000C0702,  //  000F  ADD	R3	R3	K2
      0x7001FFF3,  //  0010  JMP		#0005
      0x14100602,  //  0011  LT	R4	R3	R2
      0x78120001,  //  0012  JMPF	R4	#0015
      0x94100203,  //  0013  GETIDX	R4	R1	R3
      0x70020000,  //  0014  JMP		#0016
      0x58100001,  //  0015  LDCONST	R4	K1
      0x80040800,  //  0016  RET	1	R4
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: dfg
********************************************************************/
be_local_closure(class_DslLexer_dfg,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(dfg),
    &be_const_str_solidified,
    ( &(const binstruction[ 6]) {  /* code */
      0x8C0C011A,  //  0000  GETMET	R3	R0	K26
      0x5C140200,  //  0001  MOVE	R5	R1
      0x7C0C0400,  //  0002  CALL	R3	2
      0x880C011B,  //  0003  GETMBR	R3	R0	K27
      0x980C0202,  //  0004  SETIDX	R3	R1	R2
      0x80000000,  //  0005  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: nx
********************************************************************/
be_local_closure(class_DslLexer_nx,   /* name */
  be_nested_proto(
    11,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(nx),
    &be_const_str_solidified,
    ( &(const binstruction[184]) {  /* code */
      0x88040100,  //  0000  GETMBR	R1	R0	K0
      0x6008000C,  //  0001  GETGBL	R2	G12
      0x5C0C0200,  //  0002  MOVE	R3	R1
      0x7C080200,  //  0003  CALL	R2	1
      0x880C0119,  //  0004  GETMBR	R3	R0	K25
      0x4C100000,  //  0005  LDNIL	R4
      0x8814011D,  //  0006  GETMBR	R5	R0	K29
      0x90023805,  //  0007  SETMBR	R0	K28	R5
      0x14140602,  //  0008  LT	R5	R3	R2
      0x78160021,  //  0009  JMPF	R5	#002C
      0x94100203,  //  000A  GETIDX	R4	R1	R3
      0x54160009,  //  000B  LDINT	R5	10
      0x1C140805,  //  000C  EQ	R5	R4	R5
      0x78160004,  //  000D  JMPF	R5	#0013
      0x8814011D,  //  000E  GETMBR	R5	R0	K29
      0x00140B02,  //  000F  ADD	R5	R5	K2
      0x90023A05,  //  0010  SETMBR	R0	K29	R5
      0x000C0702,  //  0011  ADD	R3	R3	K2
      0x70020017,  //  0012  JMP		#002B
      0x5416001F,  //  0013  LDINT	R5	32
      0x1C140805,  //  0014  EQ	R5	R4	R5
      0x74160005,  //  0015  JMPT	R5	#001C
      0x54160008,  //  0016  LDINT	R5	9
      0x1C140805,  //  0017  EQ	R5	R4	R5
      0x74160002,  //  0018  JMPT	R5	#001C
      0x5416000C,  //  0019  LDINT	R5	13
      0x1C140805,  //  001A  EQ	R5	R4	R5
      0x78160001,  //  001B  JMPF	R5	#001E
      0x000C0702,  //  001C  ADD	R3	R3	K2
      0x7002000C,  //  001D  JMP		#002B
      0x54160022,  //  001E  LDINT	R5	35
      0x1C140805,  //  001F  EQ	R5	R4	R5
      0x78160008,  //  0020  JMPF	R5	#002A
      0x14140602,  //  0021  LT	R5	R3	R2
      0x78160005,  //  0022  JMPF	R5	#0029
      0x94140203,  //  0023  GETIDX	R5	R1	R3
      0x541A0009,  //  0024  LDINT	R6	10
      0x20140A06,  //  0025  NE	R5	R5	R6
      0x78160001,  //  0026  JMPF	R5	#0029
      0x000C0702,  //  0027  ADD	R3	R3	K2
      0x7001FFF7,  //  0028  JMP		#0021
      0x70020000,  //  0029  JMP		#002B
      0x70020000,  //  002A  JMP		#002C
      0x7001FFDB,  //  002B  JMP		#0008
      0x5C140600,  //  002C  MOVE	R5	R3
      0x4C180000,  //  002D  LDNIL	R6
      0x90021406,  //  002E  SETMBR	R0	K10	R6
      0x28180602,  //  002F  GE	R6	R3	R2
      0x781A0001,  //  0030  JMPF	R6	#0033
      0x90020701,  //  0031  SETMBR	R0	K3	K1
      0x70020082,  //  0032  JMP		#00B6
      0x8C180108,  //  0033  GETMET	R6	R0	K8
      0x5C200800,  //  0034  MOVE	R8	R4
      0x7C180400,  //  0035  CALL	R6	2
      0x781A0012,  //  0036  JMPF	R6	#004A
      0x14180602,  //  0037  LT	R6	R3	R2
      0x781A0009,  //  0038  JMPF	R6	#0043
      0x8C180108,  //  0039  GETMET	R6	R0	K8
      0x94200203,  //  003A  GETIDX	R8	R1	R3
      0x7C180400,  //  003B  CALL	R6	2
      0x741A0003,  //  003C  JMPT	R6	#0041
      0x8C180107,  //  003D  GETMET	R6	R0	K7
      0x94200203,  //  003E  GETIDX	R8	R1	R3
      0x7C180400,  //  003F  CALL	R6	2
      0x781A0001,  //  0040  JMPF	R6	#0043
      0x000C0702,  //  0041  ADD	R3	R3	K2
      0x7001FFF3,  //  0042  JMP		#0037
      0x90020702,  //  0043  SETMBR	R0	K3	K2
      0x04180702,  //  0044  SUB	R6	R3	K2
      0x40180A06,  //  0045  CONNECT	R6	R5	R6
      0x881C0109,  //  0046  GETMBR	R7	R0	K9
      0x94180E06,  //  0047  GETIDX	R6	R7	R6
      0x90021406,  //  0048  SETMBR	R0	K10	R6
      0x7002006B,  //  0049  JMP		#00B6
      0x8C180107,  //  004A  GETMET	R6	R0	K7
      0x5C200800,  //  004B  MOVE	R8	R4
      0x7C180400,  //  004C  CALL	R6	2
      0x781A0004,  //  004D  JMPF	R6	#0053
      0x8C18011E,  //  004E  GETMET	R6	R0	K30
      0x5C200600,  //  004F  MOVE	R8	R3
      0x7C180400,  //  0050  CALL	R6	2
      0x5C0C0C00,  //  0051  MOVE	R3	R6
      0x70020062,  //  0052  JMP		#00B6
      0x541A0021,  //  0053  LDINT	R6	34
      0x1C180806,  //  0054  EQ	R6	R4	R6
      0x781A003F,  //  0055  JMPF	R6	#0096
      0x00180704,  //  0056  ADD	R6	R3	K4
      0x14180C02,  //  0057  LT	R6	R6	R2
      0x781A000B,  //  0058  JMPF	R6	#0065
      0x00180702,  //  0059  ADD	R6	R3	K2
      0x94180206,  //  005A  GETIDX	R6	R1	R6
      0x541E0021,  //  005B  LDINT	R7	34
      0x1C180C07,  //  005C  EQ	R6	R6	R7
      0x781A0006,  //  005D  JMPF	R6	#0065
      0x00180704,  //  005E  ADD	R6	R3	K4
      0x94180206,  //  005F  GETIDX	R6	R1	R6
      0x541E0021,  //  0060  LDINT	R7	34
      0x1C180C07,  //  0061  EQ	R6	R6	R7
      0x781A0001,  //  0062  JMPF	R6	#0065
      0x5818001F,  //  0063  LDCONST	R6	K31
      0x70020000,  //  0064  JMP		#0066
      0x58180002,  //  0065  LDCONST	R6	K2
      0x000C0606,  //  0066  ADD	R3	R3	R6
      0x5C140600,  //  0067  MOVE	R5	R3
      0x141C0602,  //  0068  LT	R7	R3	R2
      0x781E001E,  //  0069  JMPF	R7	#0089
      0x941C0203,  //  006A  GETIDX	R7	R1	R3
      0x54220021,  //  006B  LDINT	R8	34
      0x1C1C0E08,  //  006C  EQ	R7	R7	R8
      0x781E000E,  //  006D  JMPF	R7	#007D
      0x1C1C0D02,  //  006E  EQ	R7	R6	K2
      0x741E000D,  //  006F  JMPT	R7	#007E
      0x001C0704,  //  0070  ADD	R7	R3	K4
      0x141C0E02,  //  0071  LT	R7	R7	R2
      0x781E0009,  //  0072  JMPF	R7	#007D
      0x001C0702,  //  0073  ADD	R7	R3	K2
      0x941C0207,  //  0074  GETIDX	R7	R1	R7
      0x54220021,  //  0075  LDINT	R8	34
      0x1C1C0E08,  //  0076  EQ	R7	R7	R8
      0x781E0004,  //  0077  JMPF	R7	#007D
      0x001C0704,  //  0078  ADD	R7	R3	K4
      0x941C0207,  //  0079  GETIDX	R7	R1	R7
      0x54220021,  //  007A  LDINT	R8	34
      0x1C1C0E08,  //  007B  EQ	R7	R7	R8
      0x741E0000,  //  007C  JMPT	R7	#007E
      0x501C0001,  //  007D  LDBOOL	R7	0	1
      0x501C0200,  //  007E  LDBOOL	R7	1	0
      0x741E0008,  //  007F  JMPT	R7	#0089
      0x941C0203,  //  0080  GETIDX	R7	R1	R3
      0x54220009,  //  0081  LDINT	R8	10
      0x1C1C0E08,  //  0082  EQ	R7	R7	R8
      0x781E0002,  //  0083  JMPF	R7	#0087
      0x881C011D,  //  0084  GETMBR	R7	R0	K29
      0x001C0F02,  //  0085  ADD	R7	R7	K2
      0x90023A07,  //  0086  SETMBR	R0	K29	R7
      0x000C0702,  //  0087  ADD	R3	R3	K2
      0x7001FFDE,  //  0088  JMP		#0068
      0x281C0602,  //  0089  GE	R7	R3	R2
      0x781E0002,  //  008A  JMPF	R7	#008E
      0x8C1C0110,  //  008B  GETMET	R7	R0	K16
      0x58240020,  //  008C  LDCONST	R9	K32
      0x7C1C0400,  //  008D  CALL	R7	2
      0x9002071F,  //  008E  SETMBR	R0	K3	K31
      0x041C0702,  //  008F  SUB	R7	R3	K2
      0x401C0A07,  //  0090  CONNECT	R7	R5	R7
      0x88200109,  //  0091  GETMBR	R8	R0	K9
      0x941C1007,  //  0092  GETIDX	R7	R8	R7
      0x90021407,  //  0093  SETMBR	R0	K10	R7
      0x000C0606,  //  0094  ADD	R3	R3	R6
      0x7002001F,  //  0095  JMP		#00B6
      0xA41A4200,  //  0096  IMPORT	R6	K33
      0x000C0702,  //  0097  ADD	R3	R3	K2
      0x141C0602,  //  0098  LT	R7	R3	R2
      0x781E0014,  //  0099  JMPF	R7	#00AF
      0x941C0203,  //  009A  GETIDX	R7	R1	R3
      0x5422003C,  //  009B  LDINT	R8	61
      0x1C1C0E08,  //  009C  EQ	R7	R7	R8
      0x781E0006,  //  009D  JMPF	R7	#00A5
      0x8C1C0D0F,  //  009E  GETMET	R7	R6	K15
      0x58240022,  //  009F  LDCONST	R9	K34
      0x88280109,  //  00A0  GETMBR	R10	R0	K9
      0x94281405,  //  00A1  GETIDX	R10	R10	R5
      0x7C1C0600,  //  00A2  CALL	R7	3
      0x281C0F01,  //  00A3  GE	R7	R7	K1
      0x741E0008,  //  00A4  JMPT	R7	#00AE
      0x541E0025,  //  00A5  LDINT	R7	38
      0x1C1C0807,  //  00A6  EQ	R7	R4	R7
      0x741E0002,  //  00A7  JMPT	R7	#00AB
      0x541E007B,  //  00A8  LDINT	R7	124
      0x1C1C0807,  //  00A9  EQ	R7	R4	R7
      0x781E0003,  //  00AA  JMPF	R7	#00AF
      0x941C0203,  //  00AB  GETIDX	R7	R1	R3
      0x1C1C0E04,  //  00AC  EQ	R7	R7	R4
      0x781E0000,  //  00AD  JMPF	R7	#00AF
      0x000C0702,  //  00AE  ADD	R3	R3	K2
      0x541E0003,  //  00AF  LDINT	R7	4
      0x90020607,  //  00B0  SETMBR	R0	K3	R7
      0x041C0702,  //  00B1  SUB	R7	R3	K2
      0x401C0A07,  //  00B2  CONNECT	R7	R5	R7
      0x88200109,  //  00B3  GETMBR	R8	R0	K9
      0x941C1007,  //  00B4  GETIDX	R7	R8	R7
      0x90021407,  //  00B5  SETMBR	R0	K10	R7
      0x90023203,  //  00B6  SETMBR	R0	K25	R3
      0x80000000,  //  00B7  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: dfl
********************************************************************/
be_local_closure(class_DslLexer_dfl,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(dfl),
    &be_const_str_solidified,
    ( &(const binstruction[10]) {  /* code */
      0x8C0C011A,  //  0000  GETMET	R3	R0	K26
      0x5C140200,  //  0001  MOVE	R5	R1
      0x7C0C0400,  //  0002  CALL	R3	2
      0x880C0123,  //  0003  GETMBR	R3	R0	K35
      0x980C0202,  //  0004  SETIDX	R3	R1	R2
      0x880C0124,  //  0005  GETMBR	R3	R0	K36
      0x8C0C0725,  //  0006  GETMET	R3	R3	K37
      0x5C140200,  //  0007  MOVE	R5	R1
      0x7C0C0400,  //  0008  CALL	R3	2
      0x80000000,  //  0009  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: init
********************************************************************/
be_local_closure(class_DslLexer_init,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(init),
    &be_const_str_solidified,
    ( &(const binstruction[22]) {  /* code */
      0x90021201,  //  0000  SETMBR	R0	K9	R1
      0x60080015,  //  0001  GETGBL	R2	G21
      0x7C080000,  //  0002  CALL	R2	0
      0x8C080526,  //  0003  GETMET	R2	R2	K38
      0x5C100200,  //  0004  MOVE	R4	R1
      0x7C080400,  //  0005  CALL	R2	2
      0x90020002,  //  0006  SETMBR	R0	K0	R2
      0x90023301,  //  0007  SETMBR	R0	K25	K1
      0x90023B02,  //  0008  SETMBR	R0	K29	K2
      0x90023902,  //  0009  SETMBR	R0	K28	K2
      0x60080012,  //  000A  GETGBL	R2	G18
      0x7C080000,  //  000B  CALL	R2	0
      0x90024E02,  //  000C  SETMBR	R0	K39	R2
      0x90025129,  //  000D  SETMBR	R0	K40	K41
      0x60080013,  //  000E  GETGBL	R2	G19
      0x7C080000,  //  000F  CALL	R2	0
      0x90023602,  //  0010  SETMBR	R0	K27	R2
      0x90025501,  //  0011  SETMBR	R0	K42	K1
      0x90025702,  //  0012  SETMBR	R0	K43	K2
      0x8C08012C,  //  0013  GETMET	R2	R0	K44
      0x7C080200,  //  0014  CALL	R2	1
      0x80000000,  //  0015  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: chkn
********************************************************************/
be_local_closure(class_DslLexer_chkn,   /* name */
  be_nested_proto(
    9,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(chkn),
    &be_const_str_solidified,
    ( &(const binstruction[36]) {  /* code */
      0xA40A4200,  //  0000  IMPORT	R2	K33
      0x880C012D,  //  0001  GETMBR	R3	R0	K45
      0x8C0C072E,  //  0002  GETMET	R3	R3	K46
      0x5C140200,  //  0003  MOVE	R5	R1
      0x7C0C0400,  //  0004  CALL	R3	2
      0x740E0008,  //  0005  JMPT	R3	#000F
      0x8C0C050F,  //  0006  GETMET	R3	R2	K15
      0x8814012F,  //  0007  GETMBR	R5	R0	K47
      0x60180018,  //  0008  GETGBL	R6	G24
      0x581C0030,  //  0009  LDCONST	R7	K48
      0x5C200200,  //  000A  MOVE	R8	R1
      0x7C180400,  //  000B  CALL	R6	2
      0x7C0C0600,  //  000C  CALL	R3	3
      0x280C0701,  //  000D  GE	R3	R3	K1
      0x780E0002,  //  000E  JMPF	R3	#0012
      0x8C0C0110,  //  000F  GETMET	R3	R0	K16
      0x00166201,  //  0010  ADD	R5	K49	R1
      0x7C0C0400,  //  0011  CALL	R3	2
      0x880C011B,  //  0012  GETMBR	R3	R0	K27
      0x8C0C072E,  //  0013  GETMET	R3	R3	K46
      0x5C140200,  //  0014  MOVE	R5	R1
      0x7C0C0400,  //  0015  CALL	R3	2
      0x740E0008,  //  0016  JMPT	R3	#0020
      0x880C0123,  //  0017  GETMBR	R3	R0	K35
      0x4C100000,  //  0018  LDNIL	R4
      0x200C0604,  //  0019  NE	R3	R3	R4
      0x780E0007,  //  001A  JMPF	R3	#0023
      0x880C0123,  //  001B  GETMBR	R3	R0	K35
      0x8C0C072E,  //  001C  GETMET	R3	R3	K46
      0x5C140200,  //  001D  MOVE	R5	R1
      0x7C0C0400,  //  001E  CALL	R3	2
      0x780E0002,  //  001F  JMPF	R3	#0023
      0x8C0C0110,  //  0020  GETMET	R3	R0	K16
      0x00166401,  //  0021  ADD	R5	K50	R1
      0x7C0C0400,  //  0022  CALL	R3	2
      0x80000000,  //  0023  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: err
********************************************************************/
be_local_closure(class_DslLexer_err,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(err),
    &be_const_str_solidified,
    ( &(const binstruction[ 7]) {  /* code */
      0x60080018,  //  0000  GETGBL	R2	G24
      0x580C0033,  //  0001  LDCONST	R3	K51
      0x8810011C,  //  0002  GETMBR	R4	R0	K28
      0x5C140200,  //  0003  MOVE	R5	R1
      0x7C080600,  //  0004  CALL	R2	3
      0xB0066802,  //  0005  RAISE	1	K52	R2
      0x80000000,  //  0006  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: is
********************************************************************/
be_local_closure(class_DslLexer_is,   /* name */
  be_nested_proto(
    3,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(is),
    &be_const_str_solidified,
    ( &(const binstruction[ 9]) {  /* code */
      0x8808010A,  //  0000  GETMBR	R2	R0	K10
      0x1C080401,  //  0001  EQ	R2	R2	R1
      0x780A0002,  //  0002  JMPF	R2	#0006
      0x88080103,  //  0003  GETMBR	R2	R0	K3
      0x2008051F,  //  0004  NE	R2	R2	K31
      0x740A0000,  //  0005  JMPT	R2	#0007
      0x50080001,  //  0006  LDBOOL	R2	0	1
      0x50080200,  //  0007  LDBOOL	R2	1	0
      0x80040400,  //  0008  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: cl
********************************************************************/
be_local_closure(class_DslLexer_cl,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(cl),
    &be_const_str_solidified,
    ( &(const binstruction[ 9]) {  /* code */
      0x5409FFFC,  //  0000  LDINT	R2	-3
      0x400A0202,  //  0001  CONNECT	R2	K1	R2
      0x880C0128,  //  0002  GETMBR	R3	R0	K40
      0x94080602,  //  0003  GETIDX	R2	R3	R2
      0x90025002,  //  0004  SETMBR	R0	K40	R2
      0x8C080113,  //  0005  GETMET	R2	R0	K19
      0x5C100200,  //  0006  MOVE	R4	R1
      0x7C080400,  //  0007  CALL	R2	2
      0x80000000,  //  0008  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: pop
********************************************************************/
be_local_closure(class_DslLexer_pop,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(pop),
    &be_const_str_solidified,
    ( &(const binstruction[13]) {  /* code */
      0x6008000C,  //  0000  GETGBL	R2	G12
      0x880C0124,  //  0001  GETMBR	R3	R0	K36
      0x7C080200,  //  0002  CALL	R2	1
      0x24080401,  //  0003  GT	R2	R2	R1
      0x780A0006,  //  0004  JMPF	R2	#000C
      0x88080123,  //  0005  GETMBR	R2	R0	K35
      0x8C080535,  //  0006  GETMET	R2	R2	K53
      0x88100124,  //  0007  GETMBR	R4	R0	K36
      0x8C100936,  //  0008  GETMET	R4	R4	K54
      0x7C100200,  //  0009  CALL	R4	1
      0x7C080400,  //  000A  CALL	R2	2
      0x7001FFF3,  //  000B  JMP		#0000
      0x80000000,  //  000C  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: pl
********************************************************************/
be_local_closure(class_DslLexer_pl,   /* name */
  be_nested_proto(
    7,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(pl),
    &be_const_str_solidified,
    ( &(const binstruction[14]) {  /* code */
      0x60080010,  //  0000  GETGBL	R2	G16
      0x5C0C0200,  //  0001  MOVE	R3	R1
      0x7C080200,  //  0002  CALL	R2	1
      0xA8020005,  //  0003  EXBLK	0	#000A
      0x5C0C0400,  //  0004  MOVE	R3	R2
      0x7C0C0000,  //  0005  CALL	R3	0
      0x8C100113,  //  0006  GETMET	R4	R0	K19
      0x5C180600,  //  0007  MOVE	R6	R3
      0x7C100400,  //  0008  CALL	R4	2
      0x7001FFF9,  //  0009  JMP		#0004
      0x58080037,  //  000A  LDCONST	R2	K55
      0xAC080200,  //  000B  CATCH	R2	1	0
      0xB0080000,  //  000C  RAISE	2	R0	R0
      0x80000000,  //  000D  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: p
********************************************************************/
be_local_closure(class_DslLexer_p,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(p),
    &be_const_str_solidified,
    ( &(const binstruction[ 6]) {  /* code */
      0x88080127,  //  0000  GETMBR	R2	R0	K39
      0x8C080525,  //  0001  GETMET	R2	R2	K37
      0x88100128,  //  0002  GETMBR	R4	R0	K40
      0x00100801,  //  0003  ADD	R4	R4	R1
      0x7C080400,  //  0004  CALL	R2	2
      0x80000000,  //  0005  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: al
********************************************************************/
be_local_closure(class_DslLexer_al,   /* name */
  be_nested_proto(
    3,                          /* nstack */
    1,                          /* argc */
    12,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(al),
    &be_const_str_solidified,
    ( &(const binstruction[19]) {  /* code */
      0x58040018,  //  0000  LDCONST	R1	K24
      0x540A0060,  //  0001  LDINT	R2	97
      0x28080002,  //  0002  GE	R2	R0	R2
      0x780A0002,  //  0003  JMPF	R2	#0007
      0x540A0079,  //  0004  LDINT	R2	122
      0x18080002,  //  0005  LE	R2	R0	R2
      0x740A0009,  //  0006  JMPT	R2	#0011
      0x540A0040,  //  0007  LDINT	R2	65
      0x28080002,  //  0008  GE	R2	R0	R2
      0x780A0002,  //  0009  JMPF	R2	#000D
      0x540A0059,  //  000A  LDINT	R2	90
      0x18080002,  //  000B  LE	R2	R0	R2
      0x740A0003,  //  000C  JMPT	R2	#0011
      0x540A005E,  //  000D  LDINT	R2	95
      0x1C080002,  //  000E  EQ	R2	R0	R2
      0x740A0000,  //  000F  JMPT	R2	#0011
      0x50080001,  //  0010  LDBOOL	R2	0	1
      0x50080200,  //  0011  LDBOOL	R2	1	0
      0x80040400,  //  0012  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: eat
********************************************************************/
be_local_closure(class_DslLexer_eat,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(eat),
    &be_const_str_solidified,
    ( &(const binstruction[10]) {  /* code */
      0x8C080138,  //  0000  GETMET	R2	R0	K56
      0x5C100200,  //  0001  MOVE	R4	R1
      0x7C080400,  //  0002  CALL	R2	2
      0x780A0003,  //  0003  JMPF	R2	#0008
      0x8C08012C,  //  0004  GETMET	R2	R0	K44
      0x7C080200,  //  0005  CALL	R2	1
      0x50080200,  //  0006  LDBOOL	R2	1	0
      0x80040400,  //  0007  RET	1	R2
      0x50080000,  //  0008  LDBOOL	R2	0	0
      0x80040400,  //  0009  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: op
********************************************************************/
be_local_closure(class_DslLexer_op,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(op),
    &be_const_str_solidified,
    ( &(const binstruction[ 7]) {  /* code */
      0x8C080113,  //  0000  GETMET	R2	R0	K19
      0x5C100200,  //  0001  MOVE	R4	R1
      0x7C080400,  //  0002  CALL	R2	2
      0x88080128,  //  0003  GETMBR	R2	R0	K40
      0x00080539,  //  0004  ADD	R2	R2	K57
      0x90025002,  //  0005  SETMBR	R0	K40	R2
      0x80000000,  //  0006  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: id
********************************************************************/
be_local_closure(class_DslLexer_id,   /* name */
  be_nested_proto(
    4,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslLexer, &be_ktype_class_DslLexer,     /* shared constants */
    be_str_weak(id),
    &be_const_str_solidified,
    ( &(const binstruction[15]) {  /* code */
      0x88040103,  //  0000  GETMBR	R1	R0	K3
      0x20040302,  //  0001  NE	R1	R1	K2
      0x78060007,  //  0002  JMPF	R1	#000B
      0x8C040110,  //  0003  GETMET	R1	R0	K16
      0x880C0103,  //  0004  GETMBR	R3	R0	K3
      0x1C0C0701,  //  0005  EQ	R3	R3	K1
      0x780E0001,  //  0006  JMPF	R3	#0009
      0x580C003A,  //  0007  LDCONST	R3	K58
      0x70020000,  //  0008  JMP		#000A
      0x580C003B,  //  0009  LDCONST	R3	K59
      0x7C040400,  //  000A  CALL	R1	2
      0x8804010A,  //  000B  GETMBR	R1	R0	K10
      0x8C08012C,  //  000C  GETMET	R2	R0	K44
      0x7C080200,  //  000D  CALL	R2	1
      0x80040200,  //  000E  RET	1	R1
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified class: DslLexer
********************************************************************/
be_local_class(DslLexer,
    25,
    NULL,
    be_nested_map(52,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(by, 51), BE_INDEX, be_kv_int(1) },
        { be_ckey_weak(id, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_id_closure) },
        { be_ckey_weak(nc, 42), BE_INDEX, be_kv_int(24) },
        { be_ckey_weak(glo, -1), BE_INDEX, be_kv_int(10) },
        { be_ckey_weak(E, 9), BE_CLASS, be_kv_class(be_class_DslExpr) },
        { be_ckey_weak(init, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_init_closure) },
        { be_ckey_weak(UN, -1), BE_INSTANCE, be_kv_ptr(be_nested_simple_instance(&be_class_map, {
        be_const_map( *     be_nested_map(5,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(px, -1), BE_INT, be_kv_int(256) },
        { be_ckey_weak(m, 4), BE_INT, be_kv_int(60000) },
        { be_ckey_weak(s, 3), BE_INT, be_kv_int(1000) },
        { be_ckey_weak(ms, -1), BE_INT, be_kv_int(1) },
        { be_ckey_weak(h, -1), BE_INT, be_kv_int(3600000) },
    }))    ) } )) },
        { be_ckey_weak(num, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_num_closure) },
        { be_ckey_weak(exp, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_exp_closure) },
        { be_ckey_weak(BI, 24), BE_INSTANCE, be_kv_ptr(be_nested_simple_instance(&be_class_map, {
        be_const_map( *     be_nested_map(24,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(blob, -1), BE_STRING, be_kv_str_weak(F0ppp) },
        { be_ckey_weak(tile, -1), BE_STRING, be_kv_str_weak(T) },
        { be_ckey_weak(bar, 21), BE_STRING, be_kv_str_weak(F0pp_X7Cp) },
        { be_ckey_weak(input, -1), BE_STRING, be_kv_str_weak(N0S) },
        { be_ckey_weak(drift, -1), BE_STRING, be_kv_str_weak(N7t_X7C_X2A_X2A) },
        { be_ckey_weak(scale, -1), BE_STRING, be_kv_str_weak(N0_X2A_X2A_X2A_X2A_X2A) },
        { be_ckey_weak(blur, 20), BE_STRING, be_kv_str_weak(F0Fl) },
        { be_ckey_weak(spark, 10), BE_STRING, be_kv_str_weak(F0l) },
        { be_ckey_weak(pick, 6), BE_STRING, be_kv_str_weak(C0Pn) },
        { be_ckey_weak(hsv, -1), BE_STRING, be_kv_str_weak(C0lll) },
        { be_ckey_weak(rotate, 0), BE_STRING, be_kv_str_weak(F0Fn) },
        { be_ckey_weak(max, 12), BE_STRING, be_kv_str_weak(N0_X2A_X2A) },
        { be_ckey_weak(noise, 5), BE_STRING, be_kv_str_weak(F3Rt_X7Ct) },
        { be_ckey_weak(sin, -1), BE_STRING, be_kv_str_weak(W1) },
        { be_ckey_weak(tri, 9), BE_STRING, be_kv_str_weak(W2) },
        { be_ckey_weak(ease, 16), BE_STRING, be_kv_str_weak(W4) },
        { be_ckey_weak(shift, -1), BE_STRING, be_kv_str_weak(F0Fn) },
        { be_ckey_weak(sq, 11), BE_STRING, be_kv_str_weak(W3) },
        { be_ckey_weak(randx, 7), BE_STRING, be_kv_str_weak(F0_X2A_X7C_X2A) },
        { be_ckey_weak(abs, -1), BE_STRING, be_kv_str_weak(N0_X2A) },
        { be_ckey_weak(blend, -1), BE_STRING, be_kv_str_weak(C0CCl) },
        { be_ckey_weak(saw, -1), BE_STRING, be_kv_str_weak(N5t_X7C_X2A_X2A) },
        { be_ckey_weak(rand, -1), BE_STRING, be_kv_str_weak(N0_X2A_X7C_X2A) },
        { be_ckey_weak(min, -1), BE_STRING, be_kv_str_weak(N0_X2A_X2A) },
    }))    ) } )) },
        { be_ckey_weak(UL, -1), BE_INSTANCE, be_kv_ptr(be_nested_simple_instance(&be_class_map, {
        be_const_map( *     be_nested_map(4,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(p, 2), BE_STRING, be_kv_str_weak(position_X20_X28px_X29) },
        { be_ckey_weak(n, -1), BE_STRING, be_kv_str_weak(plain_X20number) },
        { be_ckey_weak(t, -1), BE_STRING, be_kv_str_weak(time_X20_X28s_X2C_X20ms_X29) },
        { be_ckey_weak(l, 0), BE_STRING, be_kv_str_weak(level_X20_X28_X25_X29) },
    }))    ) } )) },
        { be_ckey_weak(eat, 25), BE_CLOSURE, be_kv_closure(class_DslLexer_eat_closure) },
        { be_ckey_weak(pk, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_pk_closure) },
        { be_ckey_weak(sta, -1), BE_INDEX, be_kv_int(19) },
        { be_ckey_weak(o, -1), BE_INDEX, be_kv_int(8) },
        { be_ckey_weak(err, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_err_closure) },
        { be_ckey_weak(al, -1), BE_CLOSURE | BE_STATIC, be_kv_closure(class_DslLexer_al_closure) },
        { be_ckey_weak(src, -1), BE_INDEX, be_kv_int(0) },
        { be_ckey_weak(ctx, 49), BE_INDEX, be_kv_int(13) },
        { be_ckey_weak(nx, 5), BE_CLOSURE, be_kv_closure(class_DslLexer_nx_closure) },
        { be_ckey_weak(base, -1), BE_INDEX, be_kv_int(15) },
        { be_ckey_weak(dfl, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_dfl_closure) },
        { be_ckey_weak(seed, -1), BE_INDEX, be_kv_int(17) },
        { be_ckey_weak(SK, -1), BE_STRING, be_kv_str_weak(_X20play_X20stop_X20wait_X20repeat_X20if_X20set_X20fade_X20) },
        { be_ckey_weak(ne, 10), BE_INDEX, be_kv_int(21) },
        { be_ckey_weak(loc, -1), BE_INDEX, be_kv_int(11) },
        { be_ckey_weak(mem, 47), BE_INDEX, be_kv_int(18) },
        { be_ckey_weak(chkn, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_chkn_closure) },
        { be_ckey_weak(smax, 15), BE_INDEX, be_kv_int(16) },
        { be_ckey_weak(p, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_p_closure) },
        { be_ckey_weak(st, -1), BE_INDEX, be_kv_int(23) },
        { be_ckey_weak(PR, 29), BE_INSTANCE, be_kv_ptr(be_nested_simple_instance(&be_class_map, {
        be_const_map( *     be_nested_map(13,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(_X25, -1), BE_INT, be_kv_int(5) },
        { be_ckey_weak(_X2B, 3), BE_INT, be_kv_int(4) },
        { be_ckey_weak(_X2A, -1), BE_INT, be_kv_int(5) },
        { be_ckey_weak(_X7C_X7C, 7), BE_INT, be_kv_int(1) },
        { be_ckey_weak(_X2D, 5), BE_INT, be_kv_int(4) },
        { be_ckey_weak(_X3D_X3D, -1), BE_INT, be_kv_int(3) },
        { be_ckey_weak(_X3E_X3D, -1), BE_INT, be_kv_int(3) },
        { be_ckey_weak(_X3E, -1), BE_INT, be_kv_int(3) },
        { be_ckey_weak(_X21_X3D, 4), BE_INT, be_kv_int(3) },
        { be_ckey_weak(_X26_X26, -1), BE_INT, be_kv_int(2) },
        { be_ckey_weak(_X2F, 6), BE_INT, be_kv_int(5) },
        { be_ckey_weak(_X3C, -1), BE_INT, be_kv_int(3) },
        { be_ckey_weak(_X3C_X3D, 11), BE_INT, be_kv_int(3) },
    }))    ) } )) },
        { be_ckey_weak(dg, 22), BE_CLOSURE | BE_STATIC, be_kv_closure(class_DslLexer_dg_closure) },
        { be_ckey_weak(is, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_is_closure) },
        { be_ckey_weak(pl, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_pl_closure) },
        { be_ckey_weak(ln, 40), BE_INDEX, be_kv_int(3) },
        { be_ckey_weak(pop, 1), BE_CLOSURE, be_kv_closure(class_DslLexer_pop_closure) },
        { be_ckey_weak(ll, 34), BE_INDEX, be_kv_int(4) },
        { be_ckey_weak(ind, -1), BE_INDEX, be_kv_int(9) },
        { be_ckey_weak(KW, -1), BE_STRING, be_kv_str_weak(_X20palette_X20anim_X20seq_X20on_X20run_X20berry_X20extern_X20field_X20var_X20let_X20every_X20if_X20else_X20for_X20in_X20draw_X20add_X20play_X20stop_X20wait_X20repeat_X20set_X20fade_X20loop_X20x_X20t_X20len_X20value_X20rainbow_X20) },
        { be_ckey_weak(sc, -1), BE_INDEX, be_kv_int(12) },
        { be_ckey_weak(dp, 11), BE_INDEX, be_kv_int(22) },
        { be_ckey_weak(cl, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_cl_closure) },
        { be_ckey_weak(tv, -1), BE_INDEX, be_kv_int(6) },
        { be_ckey_weak(rel, 16), BE_INDEX, be_kv_int(20) },
        { be_ckey_weak(tt, -1), BE_INDEX, be_kv_int(5) },
        { be_ckey_weak(FO, 14), BE_INSTANCE, be_kv_ptr(be_nested_simple_instance(&be_class_map, {
        be_const_map( *     be_nested_map(7,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(_X3C_X3D, 3), BE_INT, be_kv_int(7) },
        { be_ckey_weak(_X3E_X3D, -1), BE_INT, be_kv_int(8) },
        { be_ckey_weak(_X3E, -1), BE_INT, be_kv_int(6) },
        { be_ckey_weak(_X2B, -1), BE_INT, be_kv_int(0) },
        { be_ckey_weak(_X2A, -1), BE_INT, be_kv_int(2) },
        { be_ckey_weak(_X2D, 4), BE_INT, be_kv_int(1) },
        { be_ckey_weak(_X3C, -1), BE_INT, be_kv_int(5) },
    }))    ) } )) },
        { be_ckey_weak(sp, -1), BE_INDEX, be_kv_int(14) },
        { be_ckey_weak(i, -1), BE_INDEX, be_kv_int(2) },
        { be_ckey_weak(tu, -1), BE_INDEX, be_kv_int(7) },
        { be_ckey_weak(op, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_op_closure) },
        { be_ckey_weak(dfg, -1), BE_CLOSURE, be_kv_closure(class_DslLexer_dfg_closure) },
    })),
    be_str_weak(DslLexer)
);
// compact class 'DslExprParser' ktab size: 141, total: 294 (saved 153 bvalues)
static const union bvaldata be_kval_class_DslExprParser[141] = {
  /* K0   */  be_kv_str_weak(n),
  /* K1   */  be_kv_str_weak(l),
  /* K2   */  be_kv_str_weak(err),
  /* K3   */  be_kv_str_weak(unit_X20mismatch),
  /* K4   */  be_kv_str_weak(k),
  /* K5   */  be_kv_str_weak(R),
  /* K6   */  be_kv_str_weak(tmp),
  /* K7   */  be_kv_str_weak(p),
  /* K8   */  be_kv_str_weak(anim_1d_X2Ewave_X28_X25s_X2C0_X2C_X25s_X2C_X25s_X29),
  /* K9   */  be_kv_str_weak(c),
  /* K10  */  be_kv_str_weak(a),
  /* K11  */  be_kv_str_weak(b),
  /* K12  */  be_kv_str_weak(F),
  /* K13  */  be_kv_str_weak(field_X20expected),
  /* K14  */  be_kv_str_weak(fon),
  /* K15  */  be_kv_str_weak(s),
  /* K16  */  be_kv_str_weak(anim_1d_X2Eop_X28_X25s_X2C_X25s_X2C_X25s_X2C_X25s_X29),
  /* K17  */  be_kv_str_weak(sp),
  /* K18  */  be_kv_int(1),
  /* K19  */  be_kv_str_weak(una),
  /* K20  */  be_kv_str_weak(tt),
  /* K21  */  be_kv_str_weak(tv),
  /* K22  */  be_kv_str_weak(PR),
  /* K23  */  be_kv_str_weak(find),
  /* K24  */  be_kv_int(0),
  /* K25  */  be_kv_str_weak(nx),
  /* K26  */  be_kv_str_weak(bin),
  /* K27  */  be_kv_str_weak(expr),
  /* K28  */  be_kv_str_weak(u),
  /* K29  */  be_kv_str_weak(_X2B),
  /* K30  */  be_kv_str_weak(_X2D),
  /* K31  */  be_kv_str_weak(mrg),
  /* K32  */  be_kv_str_weak(w),
  /* K33  */  be_kv_str_weak(_X2A),
  /* K34  */  be_kv_str_weak(E),
  /* K35  */  be_kv_str_weak(N),
  /* K36  */  be_kv_str_weak(_X28_X25s_X20_X2A_X20_X25s_X20_X2F_X20255_X29),
  /* K37  */  be_kv_str_weak(nar),
  /* K38  */  be_kv_str_weak(_X2F),
  /* K39  */  be_kv_str_weak(t),
  /* K40  */  be_kv_str_weak(_X28_X25s_X20_X2A_X20255_X20_X2F_X20_X25s_X29),
  /* K41  */  be_kv_str_weak(_X25),
  /* K42  */  be_kv_int(3),
  /* K43  */  be_kv_str_weak(wid),
  /* K44  */  be_kv_str_weak(_X28_X25s_X20_X25s_X20_X25s_X29),
  /* K45  */  be_kv_str_weak(ctx),
  /* K46  */  be_kv_str_weak(field_X20not_X20allowed_X20here),
  /* K47  */  be_kv_str_weak(s_X25s),
  /* K48  */  be_kv_str_weak(smax),
  /* K49  */  be_kv_str_weak(chk),
  /* K50  */  be_kv_str_weak(is),
  /* K51  */  be_kv_str_weak(_X29),
  /* K52  */  be_kv_str_weak(push),
  /* K53  */  be_kv_str_weak(eat),
  /* K54  */  be_kv_str_weak(_X2C),
  /* K55  */  be_kv_str_weak(exp),
  /* K56  */  be_kv_str_weak(BI),
  /* K57  */  be_kv_str_weak(glo),
  /* K58  */  be_kv_str_weak(X),
  /* K59  */  be_kv_str_weak(unknown_X20function_X20),
  /* K60  */  be_kv_str_weak(un),
  /* K61  */  be_kv_str_weak(_X25s_X28_X25s_X29),
  /* K62  */  be_kv_str_weak(concat),
  /* K63  */  be_kv_str_weak(W),
  /* K64  */  be_kv_str_weak(bad_X20arguments_X20for_X20),
  /* K65  */  be_kv_str_weak(),
  /* K66  */  be_kv_str_weak(anim_1d_X2Ewav_X28_X25s_X2C_X25s_X25s_X29),
  /* K67  */  be_kv_str_weak(anim_1d_X2Ewave_X28_X25s_X2C_X25s_X2C_X25s_X2C_X25s_X25s_X29),
  /* K68  */  be_kv_str_weak(fld),
  /* K69  */  be_kv_str_weak(anim_1d_X2Emap_X28_X25s_X2C_X25s_X2C_X25s_X25s_X29),
  /* K70  */  be_kv_str_weak(T),
  /* K71  */  be_kv_str_weak(_X20not_X20allowed_X20here),
  /* K72  */  be_kv_str_weak(anim_1d_X2Etile_X28n_X2C_X25s_X29),
  /* K73  */  be_kv_str_weak(0),
  /* K74  */  be_kv_str_weak(min),
  /* K75  */  be_kv_str_weak(max),
  /* K76  */  be_kv_int(2),
  /* K77  */  be_kv_str_weak(fop),
  /* K78  */  be_kv_str_weak(seed),
  /* K79  */  be_kv_str_weak(_X7C),
  /* K80  */  be_kv_str_weak(missing_X20argument_X20for_X20),
  /* K81  */  be_kv_str_weak(bad_X20argument_X20for_X20),
  /* K82  */  be_kv_str_weak(C),
  /* K83  */  be_kv_str_weak(S),
  /* K84  */  be_kv_str_weak(P),
  /* K85  */  be_kv_str_weak(too_X20many_X20arguments_X20for_X20),
  /* K86  */  be_kv_str_weak(anim_1d_X2E_X25s_X28),
  /* K87  */  be_kv_str_weak(_X25s_X25s_X2C_X25s_X29),
  /* K88  */  be_kv_str_weak(_X25s_X25s_X29),
  /* K89  */  be_kv_str_weak(id),
  /* K90  */  be_kv_str_weak(count),
  /* K91  */  be_kv_str_weak(_X28size_X28_X25s_X29_X20_X2F_X204_X29),
  /* K92  */  be_kv_str_weak(M),
  /* K93  */  be_kv_str_weak(unknown_X20parameter_X20),
  /* K94  */  be_kv_str_weak(_X25s_X2E_X25s),
  /* K95  */  be_kv_str_weak(m),
  /* K96  */  be_kv_str_weak(binn),
  /* K97  */  be_kv_str_weak(I),
  /* K98  */  be_kv_str_weak(d),
  /* K99  */  be_kv_str_weak(_X28_X25s_X20_X2B_X20_X25s_X29),
  /* K100 */  be_kv_str_weak(_X28_X2D_X25s_X29),
  /* K101 */  be_kv_str_weak(_X28_X25s_X20_X2D_X20_X25s_X29),
  /* K102 */  be_kv_str_weak(_X20_X25s_X20_X25s),
  /* K103 */  be_kv_str_weak(cannot_X20divide_X20by_X20a_X20level),
  /* K104 */  be_kv_str_weak(_X20_X2F_X20255),
  /* K105 */  be_kv_str_weak(_X28_X25s_X25s_X29),
  /* K106 */  be_kv_str_weak(FO),
  /* K107 */  be_kv_str_weak(bad_X20operands_X20for_X20),
  /* K108 */  be_kv_str_weak(tu),
  /* K109 */  be_kv_str_weak(0x_X2508X),
  /* K110 */  be_kv_str_weak(_X22_X25s_X22),
  /* K111 */  be_kv_str_weak(_X28),
  /* K112 */  be_kv_str_weak(call),
  /* K113 */  be_kv_str_weak(sym),
  /* K114 */  be_kv_str_weak(_X5B),
  /* K115 */  be_kv_str_weak(_X5D),
  /* K116 */  be_kv_str_weak(anim_1d_X2Epal_X28_X25s_X2C_X25s_X29),
  /* K117 */  be_kv_str_weak(anim_1d_X2Eget_X28_X25s_X2C_X25s_X29),
  /* K118 */  be_kv_str_weak(A),
  /* K119 */  be_kv_str_weak(cannot_X20index),
  /* K120 */  be_kv_str_weak(_X25s_X5B_X25s_X5D),
  /* K121 */  be_kv_str_weak(_X2E),
  /* K122 */  be_kv_str_weak(memb),
  /* K123 */  be_kv_str_weak(loc),
  /* K124 */  be_kv_str_weak(x),
  /* K125 */  be_kv_str_weak(256),
  /* K126 */  be_kv_str_weak(len),
  /* K127 */  be_kv_str_weak(_X28n_X20_X3C_X3C_X208_X29),
  /* K128 */  be_kv_str_weak(value),
  /* K129 */  be_kv_str_weak(s_X2Evalue),
  /* K130 */  be_kv_str_weak(rainbow),
  /* K131 */  be_kv_str_weak(anim_1d_X2Erainbow),
  /* K132 */  be_kv_str_weak(unknown_X20name_X20),
  /* K133 */  be_kv_str_weak(number_X20expected),
  /* K134 */  be_kv_str_weak(expected_X20a_X20),
  /* K135 */  be_kv_str_weak(UL),
  /* K136 */  be_kv_str_weak(_X21),
  /* K137 */  be_kv_str_weak(_X28_X21_X25s_X29),
  /* K138 */  be_kv_str_weak(prim),
  /* K139 */  be_kv_str_weak(_X28_X25s_X20_X3E_X3E_X208_X29),
  /* K140 */  be_kv_str_weak(_X28_X25s_X20_X3C_X3C_X208_X29),
};
static const bbyte be_ktype_class_DslExprParser[141] = {
  /* K0   */  BE_STRING,
  /* K1   */  BE_STRING,
  /* K2   */  BE_STRING,
  /* K3   */  BE_STRING,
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
  /* K24  */  BE_INT,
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
  /* K42  */  BE_INT,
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
  /* K76  */  BE_INT,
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
  /* K100 */  BE_STRING,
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
  /* K134 */  BE_STRING,
  /* K135 */  BE_STRING,
  /* K136 */  BE_STRING,
  /* K137 */  BE_STRING,
  /* K138 */  BE_STRING,
  /* K139 */  BE_STRING,
  /* K140 */  BE_STRING,
};


extern const bclass be_class_DslExprParser;

/********************************************************************
** Solidified function: mrg
********************************************************************/
be_local_closure(class_DslExprParser_mrg,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(mrg),
    &be_const_str_solidified,
    ( &(const binstruction[23]) {  /* code */
      0x4C0C0000,  //  0000  LDNIL	R3
      0x1C0C0203,  //  0001  EQ	R3	R1	R3
      0x780E0000,  //  0002  JMPF	R3	#0004
      0x80040400,  //  0003  RET	1	R2
      0x4C0C0000,  //  0004  LDNIL	R3
      0x1C0C0403,  //  0005  EQ	R3	R2	R3
      0x740E0001,  //  0006  JMPT	R3	#0009
      0x1C0C0202,  //  0007  EQ	R3	R1	R2
      0x780E0000,  //  0008  JMPF	R3	#000A
      0x80040200,  //  0009  RET	1	R1
      0x1C0C0300,  //  000A  EQ	R3	R1	K0
      0x780E0001,  //  000B  JMPF	R3	#000E
      0x1C0C0501,  //  000C  EQ	R3	R2	K1
      0x740E0003,  //  000D  JMPT	R3	#0012
      0x1C0C0301,  //  000E  EQ	R3	R1	K1
      0x780E0002,  //  000F  JMPF	R3	#0013
      0x1C0C0500,  //  0010  EQ	R3	R2	K0
      0x780E0000,  //  0011  JMPF	R3	#0013
      0x80060200,  //  0012  RET	1	K1
      0x8C0C0102,  //  0013  GETMET	R3	R0	K2
      0x58140003,  //  0014  LDCONST	R5	K3
      0x7C0C0400,  //  0015  CALL	R3	2
      0x80000000,  //  0016  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: fld
********************************************************************/
be_local_closure(class_DslExprParser_fld,   /* name */
  be_nested_proto(
    10,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(fld),
    &be_const_str_solidified,
    ( &(const binstruction[22]) {  /* code */
      0x88080304,  //  0000  GETMBR	R2	R1	K4
      0x1C080505,  //  0001  EQ	R2	R2	K5
      0x780A000B,  //  0002  JMPF	R2	#000F
      0x8C080106,  //  0003  GETMET	R2	R0	K6
      0x7C080200,  //  0004  CALL	R2	1
      0x8C0C0107,  //  0005  GETMET	R3	R0	K7
      0x60140018,  //  0006  GETGBL	R5	G24
      0x58180008,  //  0007  LDCONST	R6	K8
      0x881C0509,  //  0008  GETMBR	R7	R2	K9
      0x8820030A,  //  0009  GETMBR	R8	R1	K10
      0x8824030B,  //  000A  GETMBR	R9	R1	K11
      0x7C140800,  //  000B  CALL	R5	4
      0x7C0C0400,  //  000C  CALL	R3	2
      0x80040400,  //  000D  RET	1	R2
      0x70020005,  //  000E  JMP		#0015
      0x88080304,  //  000F  GETMBR	R2	R1	K4
      0x2008050C,  //  0010  NE	R2	R2	K12
      0x780A0002,  //  0011  JMPF	R2	#0015
      0x8C080102,  //  0012  GETMET	R2	R0	K2
      0x5810000D,  //  0013  LDCONST	R4	K13
      0x7C080400,  //  0014  CALL	R2	2
      0x80040200,  //  0015  RET	1	R1
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: fop
********************************************************************/
be_local_closure(class_DslExprParser_fop,   /* name */
  be_nested_proto(
    13,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(fop),
    &be_const_str_solidified,
    ( &(const binstruction[35]) {  /* code */
      0x8C10010E,  //  0000  GETMET	R4	R0	K14
      0x5C180400,  //  0001  MOVE	R6	R2
      0x7C100400,  //  0002  CALL	R4	2
      0x5C080800,  //  0003  MOVE	R2	R4
      0x8C10010E,  //  0004  GETMET	R4	R0	K14
      0x5C180600,  //  0005  MOVE	R6	R3
      0x7C100400,  //  0006  CALL	R4	2
      0x5C0C0800,  //  0007  MOVE	R3	R4
      0x8810050F,  //  0008  GETMBR	R4	R2	K15
      0x4C140000,  //  0009  LDNIL	R5
      0x20100805,  //  000A  NE	R4	R4	R5
      0x78120001,  //  000B  JMPF	R4	#000E
      0x5C100400,  //  000C  MOVE	R4	R2
      0x70020007,  //  000D  JMP		#0016
      0x8810070F,  //  000E  GETMBR	R4	R3	K15
      0x4C140000,  //  000F  LDNIL	R5
      0x20100805,  //  0010  NE	R4	R4	R5
      0x78120001,  //  0011  JMPF	R4	#0014
      0x5C100600,  //  0012  MOVE	R4	R3
      0x70020001,  //  0013  JMP		#0016
      0x8C100106,  //  0014  GETMET	R4	R0	K6
      0x7C100200,  //  0015  CALL	R4	1
      0x8C140107,  //  0016  GETMET	R5	R0	K7
      0x601C0018,  //  0017  GETGBL	R7	G24
      0x58200010,  //  0018  LDCONST	R8	K16
      0x88240909,  //  0019  GETMBR	R9	R4	K9
      0x88280509,  //  001A  GETMBR	R10	R2	K9
      0x882C0709,  //  001B  GETMBR	R11	R3	K9
      0x5C300200,  //  001C  MOVE	R12	R1
      0x7C1C0A00,  //  001D  CALL	R7	5
      0x7C140400,  //  001E  CALL	R5	2
      0x8814090F,  //  001F  GETMBR	R5	R4	K15
      0x00140B12,  //  0020  ADD	R5	R5	K18
      0x90022205,  //  0021  SETMBR	R0	K17	R5
      0x80040800,  //  0022  RET	1	R4
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: expr
********************************************************************/
be_local_closure(class_DslExprParser_expr,   /* name */
  be_nested_proto(
    12,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(expr),
    &be_const_str_solidified,
    ( &(const binstruction[27]) {  /* code */
      0x8C080113,  //  0000  GETMET	R2	R0	K19
      0x7C080200,  //  0001  CALL	R2	1
      0x880C0114,  //  0002  GETMBR	R3	R0	K20
      0x54120003,  //  0003  LDINT	R4	4
      0x1C0C0604,  //  0004  EQ	R3	R3	R4
      0x780E0013,  //  0005  JMPF	R3	#001A
      0x880C0115,  //  0006  GETMBR	R3	R0	K21
      0x88100116,  //  0007  GETMBR	R4	R0	K22
      0x8C100917,  //  0008  GETMET	R4	R4	K23
      0x5C180600,  //  0009  MOVE	R6	R3
      0x581C0018,  //  000A  LDCONST	R7	K24
      0x7C100600,  //  000B  CALL	R4	3
      0x18140801,  //  000C  LE	R5	R4	R1
      0x78160000,  //  000D  JMPF	R5	#000F
      0x7002000A,  //  000E  JMP		#001A
      0x8C140119,  //  000F  GETMET	R5	R0	K25
      0x7C140200,  //  0010  CALL	R5	1
      0x8C14011A,  //  0011  GETMET	R5	R0	K26
      0x5C1C0600,  //  0012  MOVE	R7	R3
      0x5C200400,  //  0013  MOVE	R8	R2
      0x8C24011B,  //  0014  GETMET	R9	R0	K27
      0x5C2C0800,  //  0015  MOVE	R11	R4
      0x7C240400,  //  0016  CALL	R9	2
      0x7C140800,  //  0017  CALL	R5	4
      0x5C080A00,  //  0018  MOVE	R2	R5
      0x7001FFE7,  //  0019  JMP		#0002
      0x80040400,  //  001A  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: binn
********************************************************************/
be_local_closure(class_DslExprParser_binn,   /* name */
  be_nested_proto(
    19,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(binn),
    &be_const_str_solidified,
    ( &(const binstruction[160]) {  /* code */
      0x8810051C,  //  0000  GETMBR	R4	R2	K28
      0x8814071C,  //  0001  GETMBR	R5	R3	K28
      0x4C180000,  //  0002  LDNIL	R6
      0x501C0000,  //  0003  LDBOOL	R7	0	0
      0x4C200000,  //  0004  LDNIL	R8
      0x4C240000,  //  0005  LDNIL	R9
      0x1C28031D,  //  0006  EQ	R10	R1	K29
      0x742A0001,  //  0007  JMPT	R10	#000A
      0x1C28031E,  //  0008  EQ	R10	R1	K30
      0x782A000C,  //  0009  JMPF	R10	#0017
      0x8C28011F,  //  000A  GETMET	R10	R0	K31
      0x5C300800,  //  000B  MOVE	R12	R4
      0x5C340A00,  //  000C  MOVE	R13	R5
      0x7C280600,  //  000D  CALL	R10	3
      0x5C181400,  //  000E  MOVE	R6	R10
      0x88280520,  //  000F  GETMBR	R10	R2	K32
      0x742A0002,  //  0010  JMPT	R10	#0014
      0x88280720,  //  0011  GETMBR	R10	R3	K32
      0x742A0000,  //  0012  JMPT	R10	#0014
      0x50280001,  //  0013  LDBOOL	R10	0	1
      0x50280200,  //  0014  LDBOOL	R10	1	0
      0x5C1C1400,  //  0015  MOVE	R7	R10
      0x70020062,  //  0016  JMP		#007A
      0x1C280321,  //  0017  EQ	R10	R1	K33
      0x782A002A,  //  0018  JMPF	R10	#0044
      0x1C280901,  //  0019  EQ	R10	R4	K1
      0x742A0001,  //  001A  JMPT	R10	#001D
      0x1C280B01,  //  001B  EQ	R10	R5	K1
      0x782A0015,  //  001C  JMPF	R10	#0033
      0x20280900,  //  001D  NE	R10	R4	K0
      0x782A0013,  //  001E  JMPF	R10	#0033
      0x20280B00,  //  001F  NE	R10	R5	K0
      0x782A0011,  //  0020  JMPF	R10	#0033
      0x8C280122,  //  0021  GETMET	R10	R0	K34
      0x58300023,  //  0022  LDCONST	R12	K35
      0x60340018,  //  0023  GETGBL	R13	G24
      0x58380024,  //  0024  LDCONST	R14	K36
      0x8C3C0125,  //  0025  GETMET	R15	R0	K37
      0x5C440400,  //  0026  MOVE	R17	R2
      0x7C3C0400,  //  0027  CALL	R15	2
      0x8C400125,  //  0028  GETMET	R16	R0	K37
      0x5C480600,  //  0029  MOVE	R18	R3
      0x7C400400,  //  002A  CALL	R16	2
      0x7C340600,  //  002B  CALL	R13	3
      0x1C380901,  //  002C  EQ	R14	R4	K1
      0x783A0001,  //  002D  JMPF	R14	#0030
      0x5C380A00,  //  002E  MOVE	R14	R5
      0x70020000,  //  002F  JMP		#0031
      0x5C380800,  //  0030  MOVE	R14	R4
      0x7C280800,  //  0031  CALL	R10	4
      0x80041400,  //  0032  RET	1	R10
      0x4C280000,  //  0033  LDNIL	R10
      0x1C28080A,  //  0034  EQ	R10	R4	R10
      0x742A0001,  //  0035  JMPT	R10	#0038
      0x1C280900,  //  0036  EQ	R10	R4	K0
      0x782A0001,  //  0037  JMPF	R10	#003A
      0x5C280A00,  //  0038  MOVE	R10	R5
      0x70020000,  //  0039  JMP		#003B
      0x5C280800,  //  003A  MOVE	R10	R4
      0x5C181400,  //  003B  MOVE	R6	R10
      0x88280520,  //  003C  GETMBR	R10	R2	K32
      0x742A0002,  //  003D  JMPT	R10	#0041
      0x88280720,  //  003E  GETMBR	R10	R3	K32
      0x742A0000,  //  003F  JMPT	R10	#0041
      0x50280001,  //  0040  LDBOOL	R10	0	1
      0x50280200,  //  0041  LDBOOL	R10	1	0
      0x5C1C1400,  //  0042  MOVE	R7	R10
      0x70020035,  //  0043  JMP		#007A
      0x1C280326,  //  0044  EQ	R10	R1	K38
      0x782A0026,  //  0045  JMPF	R10	#006D
      0x1C280B01,  //  0046  EQ	R10	R5	K1
      0x782A0011,  //  0047  JMPF	R10	#005A
      0x1C280907,  //  0048  EQ	R10	R4	K7
      0x742A0001,  //  0049  JMPT	R10	#004C
      0x1C280927,  //  004A  EQ	R10	R4	K39
      0x782A000D,  //  004B  JMPF	R10	#005A
      0x8C280122,  //  004C  GETMET	R10	R0	K34
      0x58300023,  //  004D  LDCONST	R12	K35
      0x60340018,  //  004E  GETGBL	R13	G24
      0x58380028,  //  004F  LDCONST	R14	K40
      0x8C3C0125,  //  0050  GETMET	R15	R0	K37
      0x5C440400,  //  0051  MOVE	R17	R2
      0x7C3C0400,  //  0052  CALL	R15	2
      0x8C400125,  //  0053  GETMET	R16	R0	K37
      0x5C480600,  //  0054  MOVE	R18	R3
      0x7C400400,  //  0055  CALL	R16	2
      0x7C340600,  //  0056  CALL	R13	3
      0x5C380800,  //  0057  MOVE	R14	R4
      0x7C280800,  //  0058  CALL	R10	4
      0x80041400,  //  0059  RET	1	R10
      0x4C280000,  //  005A  LDNIL	R10
      0x1C280A0A,  //  005B  EQ	R10	R5	R10
      0x742A0001,  //  005C  JMPT	R10	#005F
      0x1C280B00,  //  005D  EQ	R10	R5	K0
      0x782A0002,  //  005E  JMPF	R10	#0062
      0x5C180800,  //  005F  MOVE	R6	R4
      0x881C0520,  //  0060  GETMBR	R7	R2	K32
      0x70020009,  //  0061  JMP		#006C
      0x1C280805,  //  0062  EQ	R10	R4	R5
      0x742A0002,  //  0063  JMPT	R10	#0067
      0x4C280000,  //  0064  LDNIL	R10
      0x1C28080A,  //  0065  EQ	R10	R4	R10
      0x782A0001,  //  0066  JMPF	R10	#0069
      0x58180000,  //  0067  LDCONST	R6	K0
      0x70020002,  //  0068  JMP		#006C
      0x8C280102,  //  0069  GETMET	R10	R0	K2
      0x58300003,  //  006A  LDCONST	R12	K3
      0x7C280400,  //  006B  CALL	R10	2
      0x7002000C,  //  006C  JMP		#007A
      0x1C280329,  //  006D  EQ	R10	R1	K41
      0x782A0001,  //  006E  JMPF	R10	#0071
      0x5C180800,  //  006F  MOVE	R6	R4
      0x70020008,  //  0070  JMP		#007A
      0x88280116,  //  0071  GETMBR	R10	R0	K22
      0x94281401,  //  0072  GETIDX	R10	R10	R1
      0x1C28152A,  //  0073  EQ	R10	R10	K42
      0x782A0003,  //  0074  JMPF	R10	#0079
      0x8C28011F,  //  0075  GETMET	R10	R0	K31
      0x5C300800,  //  0076  MOVE	R12	R4
      0x5C340A00,  //  0077  MOVE	R13	R5
      0x7C280600,  //  0078  CALL	R10	3
      0x58180000,  //  0079  LDCONST	R6	K0
      0x5C280E00,  //  007A  MOVE	R10	R7
      0x742A0008,  //  007B  JMPT	R10	#0085
      0x8C280125,  //  007C  GETMET	R10	R0	K37
      0x5C300400,  //  007D  MOVE	R12	R2
      0x7C280400,  //  007E  CALL	R10	2
      0x5C201400,  //  007F  MOVE	R8	R10
      0x8C280125,  //  0080  GETMET	R10	R0	K37
      0x5C300600,  //  0081  MOVE	R12	R3
      0x7C280400,  //  0082  CALL	R10	2
      0x5C241400,  //  0083  MOVE	R9	R10
      0x7002000E,  //  0084  JMP		#0094
      0x1C28031D,  //  0085  EQ	R10	R1	K29
      0x742A0001,  //  0086  JMPT	R10	#0089
      0x1C28031E,  //  0087  EQ	R10	R1	K30
      0x782A0008,  //  0088  JMPF	R10	#0092
      0x8C28012B,  //  0089  GETMET	R10	R0	K43
      0x5C300400,  //  008A  MOVE	R12	R2
      0x7C280400,  //  008B  CALL	R10	2
      0x5C201400,  //  008C  MOVE	R8	R10
      0x8C28012B,  //  008D  GETMET	R10	R0	K43
      0x5C300600,  //  008E  MOVE	R12	R3
      0x7C280400,  //  008F  CALL	R10	2
      0x5C241400,  //  0090  MOVE	R9	R10
      0x70020001,  //  0091  JMP		#0094
      0x88200509,  //  0092  GETMBR	R8	R2	K9
      0x88240709,  //  0093  GETMBR	R9	R3	K9
      0x8C280122,  //  0094  GETMET	R10	R0	K34
      0x58300023,  //  0095  LDCONST	R12	K35
      0x60340018,  //  0096  GETGBL	R13	G24
      0x5838002C,  //  0097  LDCONST	R14	K44
      0x5C3C1000,  //  0098  MOVE	R15	R8
      0x5C400200,  //  0099  MOVE	R16	R1
      0x5C441200,  //  009A  MOVE	R17	R9
      0x7C340800,  //  009B  CALL	R13	4
      0x5C380C00,  //  009C  MOVE	R14	R6
      0x7C280800,  //  009D  CALL	R10	4
      0x902A4007,  //  009E  SETMBR	R10	K32	R7
      0x80041400,  //  009F  RET	1	R10
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: tmp
********************************************************************/
be_local_closure(class_DslExprParser_tmp,   /* name */
  be_nested_proto(
    7,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(tmp),
    &be_const_str_solidified,
    ( &(const binstruction[25]) {  /* code */
      0x8804012D,  //  0000  GETMBR	R1	R0	K45
      0x20040312,  //  0001  NE	R1	R1	K18
      0x78060002,  //  0002  JMPF	R1	#0006
      0x8C040102,  //  0003  GETMET	R1	R0	K2
      0x580C002E,  //  0004  LDCONST	R3	K46
      0x7C040400,  //  0005  CALL	R1	2
      0x8C040122,  //  0006  GETMET	R1	R0	K34
      0x580C000C,  //  0007  LDCONST	R3	K12
      0x60100018,  //  0008  GETGBL	R4	G24
      0x5814002F,  //  0009  LDCONST	R5	K47
      0x88180111,  //  000A  GETMBR	R6	R0	K17
      0x7C100400,  //  000B  CALL	R4	2
      0x7C040600,  //  000C  CALL	R1	3
      0x88080111,  //  000D  GETMBR	R2	R0	K17
      0x90061E02,  //  000E  SETMBR	R1	K15	R2
      0x88080111,  //  000F  GETMBR	R2	R0	K17
      0x00080512,  //  0010  ADD	R2	R2	K18
      0x90022202,  //  0011  SETMBR	R0	K17	R2
      0x88080111,  //  0012  GETMBR	R2	R0	K17
      0x880C0130,  //  0013  GETMBR	R3	R0	K48
      0x24080403,  //  0014  GT	R2	R2	R3
      0x780A0001,  //  0015  JMPF	R2	#0018
      0x88080111,  //  0016  GETMBR	R2	R0	K17
      0x90026002,  //  0017  SETMBR	R0	K48	R2
      0x80040200,  //  0018  RET	1	R1
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: un
********************************************************************/
be_local_closure(class_DslExprParser_un,   /* name */
  be_nested_proto(
    7,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(un),
    &be_const_str_solidified,
    ( &(const binstruction[ 8]) {  /* code */
      0x8C0C0131,  //  0000  GETMET	R3	R0	K49
      0x5C140200,  //  0001  MOVE	R5	R1
      0x5C180400,  //  0002  MOVE	R6	R2
      0x7C0C0600,  //  0003  CALL	R3	3
      0x8C0C0125,  //  0004  GETMET	R3	R0	K37
      0x5C140200,  //  0005  MOVE	R5	R1
      0x7C0C0400,  //  0006  CALL	R3	2
      0x80040600,  //  0007  RET	1	R3
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: call
********************************************************************/
be_local_closure(class_DslExprParser_call,   /* name */
  be_nested_proto(
    26,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(call),
    &be_const_str_solidified,
    ( &(const binstruction[401]) {  /* code */
      0x60080012,  //  0000  GETGBL	R2	G18
      0x7C080000,  //  0001  CALL	R2	0
      0x600C0012,  //  0002  GETGBL	R3	G18
      0x7C0C0000,  //  0003  CALL	R3	0
      0x4C100000,  //  0004  LDNIL	R4
      0x58140018,  //  0005  LDCONST	R5	K24
      0x4C180000,  //  0006  LDNIL	R6
      0x4C1C0000,  //  0007  LDNIL	R7
      0x4C200000,  //  0008  LDNIL	R8
      0x4C240000,  //  0009  LDNIL	R9
      0x8C280132,  //  000A  GETMET	R10	R0	K50
      0x58300033,  //  000B  LDCONST	R12	K51
      0x7C280400,  //  000C  CALL	R10	2
      0x742A000E,  //  000D  JMPT	R10	#001D
      0x8C280534,  //  000E  GETMET	R10	R2	K52
      0x8C30011B,  //  000F  GETMET	R12	R0	K27
      0x58380018,  //  0010  LDCONST	R14	K24
      0x7C300400,  //  0011  CALL	R12	2
      0x7C280400,  //  0012  CALL	R10	2
      0x8C280135,  //  0013  GETMET	R10	R0	K53
      0x58300036,  //  0014  LDCONST	R12	K54
      0x7C280400,  //  0015  CALL	R10	2
      0x782A0005,  //  0016  JMPF	R10	#001D
      0x8C280534,  //  0017  GETMET	R10	R2	K52
      0x8C30011B,  //  0018  GETMET	R12	R0	K27
      0x58380018,  //  0019  LDCONST	R14	K24
      0x7C300400,  //  001A  CALL	R12	2
      0x7C280400,  //  001B  CALL	R10	2
      0x7001FFF5,  //  001C  JMP		#0013
      0x8C280137,  //  001D  GETMET	R10	R0	K55
      0x58300033,  //  001E  LDCONST	R12	K51
      0x7C280400,  //  001F  CALL	R10	2
      0x6028000C,  //  0020  GETGBL	R10	G12
      0x5C2C0400,  //  0021  MOVE	R11	R2
      0x7C280200,  //  0022  CALL	R10	1
      0x5C101400,  //  0023  MOVE	R4	R10
      0x88280138,  //  0024  GETMBR	R10	R0	K56
      0x8C281517,  //  0025  GETMET	R10	R10	K23
      0x5C300200,  //  0026  MOVE	R12	R1
      0x7C280400,  //  0027  CALL	R10	2
      0x4C2C0000,  //  0028  LDNIL	R11
      0x1C2C140B,  //  0029  EQ	R11	R10	R11
      0x782E0022,  //  002A  JMPF	R11	#004E
      0x882C0139,  //  002B  GETMBR	R11	R0	K57
      0x8C2C1717,  //  002C  GETMET	R11	R11	K23
      0x5C340200,  //  002D  MOVE	R13	R1
      0x7C2C0400,  //  002E  CALL	R11	2
      0x5C181600,  //  002F  MOVE	R6	R11
      0x4C2C0000,  //  0030  LDNIL	R11
      0x1C2C0C0B,  //  0031  EQ	R11	R6	R11
      0x742E0002,  //  0032  JMPT	R11	#0036
      0x882C0D04,  //  0033  GETMBR	R11	R6	K4
      0x202C173A,  //  0034  NE	R11	R11	K58
      0x782E0002,  //  0035  JMPF	R11	#0039
      0x8C2C0102,  //  0036  GETMET	R11	R0	K2
      0x00367601,  //  0037  ADD	R13	K59	R1
      0x7C2C0400,  //  0038  CALL	R11	2
      0x142C0A04,  //  0039  LT	R11	R5	R4
      0x782E0007,  //  003A  JMPF	R11	#0043
      0x8C2C0734,  //  003B  GETMET	R11	R3	K52
      0x8C34013C,  //  003C  GETMET	R13	R0	K60
      0x943C0405,  //  003D  GETIDX	R15	R2	R5
      0x58400021,  //  003E  LDCONST	R16	K33
      0x7C340600,  //  003F  CALL	R13	3
      0x7C2C0400,  //  0040  CALL	R11	2
      0x00140B12,  //  0041  ADD	R5	R5	K18
      0x7001FFF5,  //  0042  JMP		#0039
      0x8C2C0122,  //  0043  GETMET	R11	R0	K34
      0x58340023,  //  0044  LDCONST	R13	K35
      0x60380018,  //  0045  GETGBL	R14	G24
      0x583C003D,  //  0046  LDCONST	R15	K61
      0x5C400200,  //  0047  MOVE	R16	R1
      0x8C44073E,  //  0048  GETMET	R17	R3	K62
      0x584C0036,  //  0049  LDCONST	R19	K54
      0x7C440400,  //  004A  CALL	R17	2
      0x7C380600,  //  004B  CALL	R14	3
      0x7C2C0600,  //  004C  CALL	R11	3
      0x80041600,  //  004D  RET	1	R11
      0x942C1518,  //  004E  GETIDX	R11	R10	K24
      0x1C30173F,  //  004F  EQ	R12	R11	K63
      0x7832005C,  //  0050  JMPF	R12	#00AE
      0x14300912,  //  0051  LT	R12	R4	K18
      0x74320001,  //  0052  JMPT	R12	#0055
      0x2430092A,  //  0053  GT	R12	R4	K42
      0x78320002,  //  0054  JMPF	R12	#0058
      0x8C300102,  //  0055  GETMET	R12	R0	K2
      0x003A8001,  //  0056  ADD	R14	K64	R1
      0x7C300400,  //  0057  CALL	R12	2
      0x94240518,  //  0058  GETIDX	R9	R2	K24
      0x58300041,  //  0059  LDCONST	R12	K65
      0x58140012,  //  005A  LDCONST	R5	K18
      0x14340A04,  //  005B  LT	R13	R5	R4
      0x78360009,  //  005C  JMPF	R13	#0067
      0x8C34013C,  //  005D  GETMET	R13	R0	K60
      0x943C0405,  //  005E  GETIDX	R15	R2	R5
      0x58400021,  //  005F  LDCONST	R16	K33
      0x7C340600,  //  0060  CALL	R13	3
      0x00366C0D,  //  0061  ADD	R13	K54	R13
      0x0030180D,  //  0062  ADD	R12	R12	R13
      0x94340405,  //  0063  GETIDX	R13	R2	R5
      0x88201B1C,  //  0064  GETMBR	R8	R13	K28
      0x00140B12,  //  0065  ADD	R5	R5	K18
      0x7001FFF3,  //  0066  JMP		#005B
      0x88341304,  //  0067  GETMBR	R13	R9	K4
      0x1C341B23,  //  0068  EQ	R13	R13	K35
      0x78360018,  //  0069  JMPF	R13	#0083
      0x8C340131,  //  006A  GETMET	R13	R0	K49
      0x5C3C1200,  //  006B  MOVE	R15	R9
      0x58400001,  //  006C  LDCONST	R16	K1
      0x7C340600,  //  006D  CALL	R13	3
      0x8C340122,  //  006E  GETMET	R13	R0	K34
      0x583C0023,  //  006F  LDCONST	R15	K35
      0x60400018,  //  0070  GETGBL	R16	G24
      0x58440042,  //  0071  LDCONST	R17	K66
      0x94481512,  //  0072  GETIDX	R18	R10	K18
      0x8C4C012B,  //  0073  GETMET	R19	R0	K43
      0x5C541200,  //  0074  MOVE	R21	R9
      0x7C4C0400,  //  0075  CALL	R19	2
      0x5C501800,  //  0076  MOVE	R20	R12
      0x7C400800,  //  0077  CALL	R16	4
      0x1C440912,  //  0078  EQ	R17	R4	K18
      0x78460001,  //  0079  JMPF	R17	#007C
      0x58440001,  //  007A  LDCONST	R17	K1
      0x70020000,  //  007B  JMP		#007D
      0x5C441000,  //  007C  MOVE	R17	R8
      0x7C340800,  //  007D  CALL	R13	4
      0x5C181A00,  //  007E  MOVE	R6	R13
      0x1C340912,  //  007F  EQ	R13	R4	K18
      0x901A400D,  //  0080  SETMBR	R6	K32	R13
      0x80040C00,  //  0081  RET	1	R6
      0x70020026,  //  0082  JMP		#00AA
      0x88341304,  //  0083  GETMBR	R13	R9	K4
      0x1C341B05,  //  0084  EQ	R13	R13	K5
      0x7836000D,  //  0085  JMPF	R13	#0094
      0x8C340106,  //  0086  GETMET	R13	R0	K6
      0x7C340200,  //  0087  CALL	R13	1
      0x5C1C1A00,  //  0088  MOVE	R7	R13
      0x8C340107,  //  0089  GETMET	R13	R0	K7
      0x603C0018,  //  008A  GETGBL	R15	G24
      0x58400043,  //  008B  LDCONST	R16	K67
      0x88440F09,  //  008C  GETMBR	R17	R7	K9
      0x94481512,  //  008D  GETIDX	R18	R10	K18
      0x884C130A,  //  008E  GETMBR	R19	R9	K10
      0x8850130B,  //  008F  GETMBR	R20	R9	K11
      0x5C541800,  //  0090  MOVE	R21	R12
      0x7C3C0C00,  //  0091  CALL	R15	6
      0x7C340400,  //  0092  CALL	R13	2
      0x70020015,  //  0093  JMP		#00AA
      0x8C340144,  //  0094  GETMET	R13	R0	K68
      0x5C3C1200,  //  0095  MOVE	R15	R9
      0x7C340400,  //  0096  CALL	R13	2
      0x5C241A00,  //  0097  MOVE	R9	R13
      0x8834130F,  //  0098  GETMBR	R13	R9	K15
      0x4C380000,  //  0099  LDNIL	R14
      0x20341A0E,  //  009A  NE	R13	R13	R14
      0x78360001,  //  009B  JMPF	R13	#009E
      0x5C341200,  //  009C  MOVE	R13	R9
      0x70020001,  //  009D  JMP		#00A0
      0x8C340106,  //  009E  GETMET	R13	R0	K6
      0x7C340200,  //  009F  CALL	R13	1
      0x5C1C1A00,  //  00A0  MOVE	R7	R13
      0x8C340107,  //  00A1  GETMET	R13	R0	K7
      0x603C0018,  //  00A2  GETGBL	R15	G24
      0x58400045,  //  00A3  LDCONST	R16	K69
      0x88440F09,  //  00A4  GETMBR	R17	R7	K9
      0x88481309,  //  00A5  GETMBR	R18	R9	K9
      0x944C1512,  //  00A6  GETIDX	R19	R10	K18
      0x5C501800,  //  00A7  MOVE	R20	R12
      0x7C3C0A00,  //  00A8  CALL	R15	5
      0x7C340400,  //  00A9  CALL	R13	2
      0x88340F0F,  //  00AA  GETMBR	R13	R7	K15
      0x00341B12,  //  00AB  ADD	R13	R13	K18
      0x9002220D,  //  00AC  SETMBR	R0	K17	R13
      0x80040E00,  //  00AD  RET	1	R7
      0x1C301746,  //  00AE  EQ	R12	R11	K70
      0x78320018,  //  00AF  JMPF	R12	#00C9
      0x20300912,  //  00B0  NE	R12	R4	K18
      0x78320002,  //  00B1  JMPF	R12	#00B5
      0x8C300102,  //  00B2  GETMET	R12	R0	K2
      0x003A8001,  //  00B3  ADD	R14	K64	R1
      0x7C300400,  //  00B4  CALL	R12	2
      0x8830012D,  //  00B5  GETMBR	R12	R0	K45
      0x20301912,  //  00B6  NE	R12	R12	K18
      0x78320002,  //  00B7  JMPF	R12	#00BB
      0x8C300102,  //  00B8  GETMET	R12	R0	K2
      0x00380347,  //  00B9  ADD	R14	R1	K71
      0x7C300400,  //  00BA  CALL	R12	2
      0x8C300122,  //  00BB  GETMET	R12	R0	K34
      0x58380005,  //  00BC  LDCONST	R14	K5
      0x7C300400,  //  00BD  CALL	R12	2
      0x5C181800,  //  00BE  MOVE	R6	R12
      0x60300018,  //  00BF  GETGBL	R12	G24
      0x58340048,  //  00C0  LDCONST	R13	K72
      0x8C38013C,  //  00C1  GETMET	R14	R0	K60
      0x94400518,  //  00C2  GETIDX	R16	R2	K24
      0x58440007,  //  00C3  LDCONST	R17	K7
      0x7C380600,  //  00C4  CALL	R14	3
      0x7C300400,  //  00C5  CALL	R12	2
      0x901A140C,  //  00C6  SETMBR	R6	K10	R12
      0x901A1749,  //  00C7  SETMBR	R6	K11	K73
      0x80040C00,  //  00C8  RET	1	R6
      0x1C30034A,  //  00C9  EQ	R12	R1	K74
      0x74320001,  //  00CA  JMPT	R12	#00CD
      0x1C30034B,  //  00CB  EQ	R12	R1	K75
      0x78320013,  //  00CC  JMPF	R12	#00E1
      0x1C30094C,  //  00CD  EQ	R12	R4	K76
      0x78320011,  //  00CE  JMPF	R12	#00E1
      0x94300518,  //  00CF  GETIDX	R12	R2	K24
      0x88301904,  //  00D0  GETMBR	R12	R12	K4
      0x20301923,  //  00D1  NE	R12	R12	K35
      0x74320003,  //  00D2  JMPT	R12	#00D7
      0x94300512,  //  00D3  GETIDX	R12	R2	K18
      0x88301904,  //  00D4  GETMBR	R12	R12	K4
      0x20301923,  //  00D5  NE	R12	R12	K35
      0x78320009,  //  00D6  JMPF	R12	#00E1
      0x8C30014D,  //  00D7  GETMET	R12	R0	K77
      0x1C38034B,  //  00D8  EQ	R14	R1	K75
      0x783A0001,  //  00D9  JMPF	R14	#00DC
      0x5838002A,  //  00DA  LDCONST	R14	K42
      0x70020000,  //  00DB  JMP		#00DD
      0x543A0003,  //  00DC  LDINT	R14	4
      0x943C0518,  //  00DD  GETIDX	R15	R2	K24
      0x94400512,  //  00DE  GETIDX	R16	R2	K18
      0x7C300800,  //  00DF  CALL	R12	4
      0x80041800,  //  00E0  RET	1	R12
      0x60300009,  //  00E1  GETGBL	R12	G9
      0x94341512,  //  00E2  GETIDX	R13	R10	K18
      0x7C300200,  //  00E3  CALL	R12	1
      0x5834004C,  //  00E4  LDCONST	R13	K76
      0x6038000C,  //  00E5  GETGBL	R14	G12
      0x5C3C1400,  //  00E6  MOVE	R15	R10
      0x7C380200,  //  00E7  CALL	R14	1
      0x503C0000,  //  00E8  LDBOOL	R15	0	0
      0x2C401912,  //  00E9  AND	R16	R12	K18
      0x78420008,  //  00EA  JMPF	R16	#00F4
      0x8840012D,  //  00EB  GETMBR	R16	R0	K45
      0x20402112,  //  00EC  NE	R16	R16	K18
      0x78420002,  //  00ED  JMPF	R16	#00F1
      0x8C400102,  //  00EE  GETMET	R16	R0	K2
      0x00480347,  //  00EF  ADD	R18	R1	K71
      0x7C400400,  //  00F0  CALL	R16	2
      0x8C400734,  //  00F1  GETMET	R16	R3	K52
      0x58480027,  //  00F2  LDCONST	R18	K39
      0x7C400400,  //  00F3  CALL	R16	2
      0x2C40194C,  //  00F4  AND	R16	R12	K76
      0x78420007,  //  00F5  JMPF	R16	#00FE
      0x8C400734,  //  00F6  GETMET	R16	R3	K52
      0x60480008,  //  00F7  GETGBL	R18	G8
      0x884C014E,  //  00F8  GETMBR	R19	R0	K78
      0x7C480200,  //  00F9  CALL	R18	1
      0x7C400400,  //  00FA  CALL	R16	2
      0x8840014E,  //  00FB  GETMBR	R16	R0	K78
      0x00402112,  //  00FC  ADD	R16	R16	K18
      0x90029C10,  //  00FD  SETMBR	R0	K78	R16
      0x14401A0E,  //  00FE  LT	R16	R13	R14
      0x78420058,  //  00FF  JMPF	R16	#0159
      0x9440140D,  //  0100  GETIDX	R16	R10	R13
      0x00341B12,  //  0101  ADD	R13	R13	K18
      0x1C44214F,  //  0102  EQ	R17	R16	K79
      0x78460001,  //  0103  JMPF	R17	#0106
      0x503C0200,  //  0104  LDBOOL	R15	1	0
      0x7001FFF7,  //  0105  JMP		#00FE
      0x28440A04,  //  0106  GE	R17	R5	R4
      0x78460004,  //  0107  JMPF	R17	#010D
      0x783E0000,  //  0108  JMPF	R15	#010A
      0x7002004E,  //  0109  JMP		#0159
      0x8C440102,  //  010A  GETMET	R17	R0	K2
      0x004EA001,  //  010B  ADD	R19	K80	R1
      0x7C440400,  //  010C  CALL	R17	2
      0x94240405,  //  010D  GETIDX	R9	R2	R5
      0x00140B12,  //  010E  ADD	R5	R5	K18
      0x1C44210C,  //  010F  EQ	R17	R16	K12
      0x7846000F,  //  0110  JMPF	R17	#0121
      0x8C440144,  //  0111  GETMET	R17	R0	K68
      0x5C4C1200,  //  0112  MOVE	R19	R9
      0x7C440400,  //  0113  CALL	R17	2
      0x5C242200,  //  0114  MOVE	R9	R17
      0x4C440000,  //  0115  LDNIL	R17
      0x1C440E11,  //  0116  EQ	R17	R7	R17
      0x78460004,  //  0117  JMPF	R17	#011D
      0x8844130F,  //  0118  GETMBR	R17	R9	K15
      0x4C480000,  //  0119  LDNIL	R18
      0x20442212,  //  011A  NE	R17	R17	R18
      0x78460000,  //  011B  JMPF	R17	#011D
      0x5C1C1200,  //  011C  MOVE	R7	R9
      0x8C440734,  //  011D  GETMET	R17	R3	K52
      0x884C1309,  //  011E  GETMBR	R19	R9	K9
      0x7C440400,  //  011F  CALL	R17	2
      0x70020036,  //  0120  JMP		#0158
      0x1C442105,  //  0121  EQ	R17	R16	K5
      0x7846001D,  //  0122  JMPF	R17	#0141
      0x88441304,  //  0123  GETMBR	R17	R9	K4
      0x1C442323,  //  0124  EQ	R17	R17	K35
      0x7846000C,  //  0125  JMPF	R17	#0133
      0x8C440131,  //  0126  GETMET	R17	R0	K49
      0x5C4C1200,  //  0127  MOVE	R19	R9
      0x58500001,  //  0128  LDCONST	R20	K1
      0x7C440600,  //  0129  CALL	R17	3
      0x8C440734,  //  012A  GETMET	R17	R3	K52
      0x584C0049,  //  012B  LDCONST	R19	K73
      0x7C440400,  //  012C  CALL	R17	2
      0x8C440734,  //  012D  GETMET	R17	R3	K52
      0x8C4C012B,  //  012E  GETMET	R19	R0	K43
      0x5C541200,  //  012F  MOVE	R21	R9
      0x7C4C0400,  //  0130  CALL	R19	2
      0x7C440400,  //  0131  CALL	R17	2
      0x7002000C,  //  0132  JMP		#0140
      0x88441304,  //  0133  GETMBR	R17	R9	K4
      0x1C442305,  //  0134  EQ	R17	R17	K5
      0x78460006,  //  0135  JMPF	R17	#013D
      0x8C440734,  //  0136  GETMET	R17	R3	K52
      0x884C130A,  //  0137  GETMBR	R19	R9	K10
      0x7C440400,  //  0138  CALL	R17	2
      0x8C440734,  //  0139  GETMET	R17	R3	K52
      0x884C130B,  //  013A  GETMBR	R19	R9	K11
      0x7C440400,  //  013B  CALL	R17	2
      0x70020002,  //  013C  JMP		#0140
      0x8C440102,  //  013D  GETMET	R17	R0	K2
      0x004EA201,  //  013E  ADD	R19	K81	R1
      0x7C440400,  //  013F  CALL	R17	2
      0x70020016,  //  0140  JMP		#0158
      0x1C442152,  //  0141  EQ	R17	R16	K82
      0x74460003,  //  0142  JMPT	R17	#0147
      0x1C442153,  //  0143  EQ	R17	R16	K83
      0x74460001,  //  0144  JMPT	R17	#0147
      0x1C442154,  //  0145  EQ	R17	R16	K84
      0x78460009,  //  0146  JMPF	R17	#0151
      0x88441304,  //  0147  GETMBR	R17	R9	K4
      0x20442210,  //  0148  NE	R17	R17	R16
      0x78460002,  //  0149  JMPF	R17	#014D
      0x8C440102,  //  014A  GETMET	R17	R0	K2
      0x004EA201,  //  014B  ADD	R19	K81	R1
      0x7C440400,  //  014C  CALL	R17	2
      0x8C440734,  //  014D  GETMET	R17	R3	K52
      0x884C1309,  //  014E  GETMBR	R19	R9	K9
      0x7C440400,  //  014F  CALL	R17	2
      0x70020006,  //  0150  JMP		#0158
      0x8C440734,  //  0151  GETMET	R17	R3	K52
      0x8C4C013C,  //  0152  GETMET	R19	R0	K60
      0x5C541200,  //  0153  MOVE	R21	R9
      0x5C582000,  //  0154  MOVE	R22	R16
      0x7C4C0600,  //  0155  CALL	R19	3
      0x7C440400,  //  0156  CALL	R17	2
      0x8820131C,  //  0157  GETMBR	R8	R9	K28
      0x7001FFA4,  //  0158  JMP		#00FE
      0x14400A04,  //  0159  LT	R16	R5	R4
      0x78420002,  //  015A  JMPF	R16	#015E
      0x8C400102,  //  015B  GETMET	R16	R0	K2
      0x004AAA01,  //  015C  ADD	R18	K85	R1
      0x7C400400,  //  015D  CALL	R16	2
      0x60400018,  //  015E  GETGBL	R16	G24
      0x58440056,  //  015F  LDCONST	R17	K86
      0x5C480200,  //  0160  MOVE	R18	R1
      0x7C400400,  //  0161  CALL	R16	2
      0x1C44170C,  //  0162  EQ	R17	R11	K12
      0x78460013,  //  0163  JMPF	R17	#0178
      0x4C440000,  //  0164  LDNIL	R17
      0x1C440E11,  //  0165  EQ	R17	R7	R17
      0x78460002,  //  0166  JMPF	R17	#016A
      0x8C440106,  //  0167  GETMET	R17	R0	K6
      0x7C440200,  //  0168  CALL	R17	1
      0x5C1C2200,  //  0169  MOVE	R7	R17
      0x8C440107,  //  016A  GETMET	R17	R0	K7
      0x604C0018,  //  016B  GETGBL	R19	G24
      0x58500057,  //  016C  LDCONST	R20	K87
      0x5C542000,  //  016D  MOVE	R21	R16
      0x88580F09,  //  016E  GETMBR	R22	R7	K9
      0x8C5C073E,  //  016F  GETMET	R23	R3	K62
      0x58640036,  //  0170  LDCONST	R25	K54
      0x7C5C0400,  //  0171  CALL	R23	2
      0x7C4C0800,  //  0172  CALL	R19	4
      0x7C440400,  //  0173  CALL	R17	2
      0x88440F0F,  //  0174  GETMBR	R17	R7	K15
      0x00442312,  //  0175  ADD	R17	R17	K18
      0x90022211,  //  0176  SETMBR	R0	K17	R17
      0x80040E00,  //  0177  RET	1	R7
      0x8C440122,  //  0178  GETMET	R17	R0	K34
      0x5C4C1600,  //  0179  MOVE	R19	R11
      0x60500018,  //  017A  GETGBL	R20	G24
      0x58540058,  //  017B  LDCONST	R21	K88
      0x5C582000,  //  017C  MOVE	R22	R16
      0x8C5C073E,  //  017D  GETMET	R23	R3	K62
      0x58640036,  //  017E  LDCONST	R25	K54
      0x7C5C0400,  //  017F  CALL	R23	2
      0x7C500600,  //  0180  CALL	R20	3
      0x1C541723,  //  0181  EQ	R21	R11	K35
      0x78560001,  //  0182  JMPF	R21	#0185
      0x5C541000,  //  0183  MOVE	R21	R8
      0x70020000,  //  0184  JMP		#0186
      0x4C540000,  //  0185  LDNIL	R21
      0x7C440800,  //  0186  CALL	R17	4
      0x5C182200,  //  0187  MOVE	R6	R17
      0x54460003,  //  0188  LDINT	R17	4
      0x2C441811,  //  0189  AND	R17	R12	R17
      0x78460004,  //  018A  JMPF	R17	#0190
      0x1C440912,  //  018B  EQ	R17	R4	K18
      0x78460002,  //  018C  JMPF	R17	#0190
      0x901A3901,  //  018D  SETMBR	R6	K28	K1
      0x50440200,  //  018E  LDBOOL	R17	1	0
      0x901A4011,  //  018F  SETMBR	R6	K32	R17
      0x80040C00,  //  0190  RET	1	R6
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: memb
********************************************************************/
be_local_closure(class_DslExprParser_memb,   /* name */
  be_nested_proto(
    11,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(memb),
    &be_const_str_solidified,
    ( &(const binstruction[43]) {  /* code */
      0x8C080159,  //  0000  GETMET	R2	R0	K89
      0x7C080200,  //  0001  CALL	R2	1
      0x4C0C0000,  //  0002  LDNIL	R3
      0x88100304,  //  0003  GETMBR	R4	R1	K4
      0x1C100954,  //  0004  EQ	R4	R4	K84
      0x7812000A,  //  0005  JMPF	R4	#0011
      0x1C10055A,  //  0006  EQ	R4	R2	K90
      0x78120008,  //  0007  JMPF	R4	#0011
      0x8C100122,  //  0008  GETMET	R4	R0	K34
      0x58180023,  //  0009  LDCONST	R6	K35
      0x601C0018,  //  000A  GETGBL	R7	G24
      0x5820005B,  //  000B  LDCONST	R8	K91
      0x88240309,  //  000C  GETMBR	R9	R1	K9
      0x7C1C0400,  //  000D  CALL	R7	2
      0x58200000,  //  000E  LDCONST	R8	K0
      0x7C100800,  //  000F  CALL	R4	4
      0x80040800,  //  0010  RET	1	R4
      0x88100304,  //  0011  GETMBR	R4	R1	K4
      0x1C10095C,  //  0012  EQ	R4	R4	K92
      0x78120004,  //  0013  JMPF	R4	#0019
      0x8810030A,  //  0014  GETMBR	R4	R1	K10
      0x8C100917,  //  0015  GETMET	R4	R4	K23
      0x5C180400,  //  0016  MOVE	R6	R2
      0x7C100400,  //  0017  CALL	R4	2
      0x5C0C0800,  //  0018  MOVE	R3	R4
      0x4C100000,  //  0019  LDNIL	R4
      0x1C100604,  //  001A  EQ	R4	R3	R4
      0x78120002,  //  001B  JMPF	R4	#001F
      0x8C100102,  //  001C  GETMET	R4	R0	K2
      0x001ABA02,  //  001D  ADD	R6	K93	R2
      0x7C100400,  //  001E  CALL	R4	2
      0x8C100122,  //  001F  GETMET	R4	R0	K34
      0x88180704,  //  0020  GETMBR	R6	R3	K4
      0x601C0018,  //  0021  GETGBL	R7	G24
      0x5820005E,  //  0022  LDCONST	R8	K94
      0x88240309,  //  0023  GETMBR	R9	R1	K9
      0x88280709,  //  0024  GETMBR	R10	R3	K9
      0x7C1C0600,  //  0025  CALL	R7	3
      0x8820071C,  //  0026  GETMBR	R8	R3	K28
      0x7C100800,  //  0027  CALL	R4	4
      0x50140200,  //  0028  LDBOOL	R5	1	0
      0x9012BE05,  //  0029  SETMBR	R4	K95	R5
      0x80040800,  //  002A  RET	1	R4
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: fon
********************************************************************/
be_local_closure(class_DslExprParser_fon,   /* name */
  be_nested_proto(
    9,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(fon),
    &be_const_str_solidified,
    ( &(const binstruction[15]) {  /* code */
      0x88080304,  //  0000  GETMBR	R2	R1	K4
      0x1C080523,  //  0001  EQ	R2	R2	K35
      0x780A0007,  //  0002  JMPF	R2	#000B
      0x8C080122,  //  0003  GETMET	R2	R0	K34
      0x58100023,  //  0004  LDCONST	R4	K35
      0x8C14013C,  //  0005  GETMET	R5	R0	K60
      0x5C1C0200,  //  0006  MOVE	R7	R1
      0x58200001,  //  0007  LDCONST	R8	K1
      0x7C140600,  //  0008  CALL	R5	3
      0x7C080600,  //  0009  CALL	R2	3
      0x80040400,  //  000A  RET	1	R2
      0x8C080144,  //  000B  GETMET	R2	R0	K68
      0x5C100200,  //  000C  MOVE	R4	R1
      0x7C080400,  //  000D  CALL	R2	2
      0x80040400,  //  000E  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: bin
********************************************************************/
be_local_closure(class_DslExprParser_bin,   /* name */
  be_nested_proto(
    15,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(bin),
    &be_const_str_solidified,
    ( &(const binstruction[197]) {  /* code */
      0x88100504,  //  0000  GETMBR	R4	R2	K4
      0x88140704,  //  0001  GETMBR	R5	R3	K4
      0x4C180000,  //  0002  LDNIL	R6
      0x4C1C0000,  //  0003  LDNIL	R7
      0x1C200923,  //  0004  EQ	R8	R4	K35
      0x78220007,  //  0005  JMPF	R8	#000E
      0x1C200B23,  //  0006  EQ	R8	R5	K35
      0x78220005,  //  0007  JMPF	R8	#000E
      0x8C200160,  //  0008  GETMET	R8	R0	K96
      0x5C280200,  //  0009  MOVE	R10	R1
      0x5C2C0400,  //  000A  MOVE	R11	R2
      0x5C300600,  //  000B  MOVE	R12	R3
      0x7C200800,  //  000C  CALL	R8	4
      0x80041000,  //  000D  RET	1	R8
      0x1C200321,  //  000E  EQ	R8	R1	K33
      0x78220038,  //  000F  JMPF	R8	#0049
      0x1C200B52,  //  0010  EQ	R8	R5	K82
      0x74220001,  //  0011  JMPT	R8	#0014
      0x1C200B61,  //  0012  EQ	R8	R5	K97
      0x78220004,  //  0013  JMPF	R8	#0019
      0x5C180400,  //  0014  MOVE	R6	R2
      0x5C080600,  //  0015  MOVE	R2	R3
      0x5C0C0C00,  //  0016  MOVE	R3	R6
      0x88100504,  //  0017  GETMBR	R4	R2	K4
      0x88140704,  //  0018  GETMBR	R5	R3	K4
      0x1C200952,  //  0019  EQ	R8	R4	K82
      0x78220006,  //  001A  JMPF	R8	#0022
      0x8C200122,  //  001B  GETMET	R8	R0	K34
      0x58280061,  //  001C  LDCONST	R10	K97
      0x7C200400,  //  001D  CALL	R8	2
      0x5C181000,  //  001E  MOVE	R6	R8
      0x901A1402,  //  001F  SETMBR	R6	K10	R2
      0x5C080C00,  //  0020  MOVE	R2	R6
      0x58100061,  //  0021  LDCONST	R4	K97
      0x1C200961,  //  0022  EQ	R8	R4	K97
      0x78220024,  //  0023  JMPF	R8	#0049
      0x1C200B23,  //  0024  EQ	R8	R5	K35
      0x78220011,  //  0025  JMPF	R8	#0038
      0x8C20013C,  //  0026  GETMET	R8	R0	K60
      0x5C280600,  //  0027  MOVE	R10	R3
      0x582C0001,  //  0028  LDCONST	R11	K1
      0x7C200600,  //  0029  CALL	R8	3
      0x5C1C1000,  //  002A  MOVE	R7	R8
      0x88200509,  //  002B  GETMBR	R8	R2	K9
      0x4C240000,  //  002C  LDNIL	R9
      0x1C201009,  //  002D  EQ	R8	R8	R9
      0x78220001,  //  002E  JMPF	R8	#0031
      0x5C200E00,  //  002F  MOVE	R8	R7
      0x70020004,  //  0030  JMP		#0036
      0x60200018,  //  0031  GETGBL	R8	G24
      0x58240024,  //  0032  LDCONST	R9	K36
      0x88280509,  //  0033  GETMBR	R10	R2	K9
      0x5C2C0E00,  //  0034  MOVE	R11	R7
      0x7C200600,  //  0035  CALL	R8	3
      0x900A1208,  //  0036  SETMBR	R2	K9	R8
      0x7002000F,  //  0037  JMP		#0048
      0x8C200144,  //  0038  GETMET	R8	R0	K68
      0x5C280600,  //  0039  MOVE	R10	R3
      0x7C200400,  //  003A  CALL	R8	2
      0x5C0C1000,  //  003B  MOVE	R3	R8
      0x88200562,  //  003C  GETMBR	R8	R2	K98
      0x4C240000,  //  003D  LDNIL	R9
      0x1C201009,  //  003E  EQ	R8	R8	R9
      0x78220001,  //  003F  JMPF	R8	#0042
      0x5C200600,  //  0040  MOVE	R8	R3
      0x70020004,  //  0041  JMP		#0047
      0x8C20014D,  //  0042  GETMET	R8	R0	K77
      0x5828004C,  //  0043  LDCONST	R10	K76
      0x882C0562,  //  0044  GETMBR	R11	R2	K98
      0x5C300600,  //  0045  MOVE	R12	R3
      0x7C200800,  //  0046  CALL	R8	4
      0x900AC408,  //  0047  SETMBR	R2	K98	R8
      0x80040400,  //  0048  RET	1	R2
      0x1C200905,  //  0049  EQ	R8	R4	K5
      0x78220001,  //  004A  JMPF	R8	#004D
      0x1C200B23,  //  004B  EQ	R8	R5	K35
      0x74220003,  //  004C  JMPT	R8	#0051
      0x1C200923,  //  004D  EQ	R8	R4	K35
      0x78220064,  //  004E  JMPF	R8	#00B4
      0x1C200B05,  //  004F  EQ	R8	R5	K5
      0x78220062,  //  0050  JMPF	R8	#00B4
      0x1C200923,  //  0051  EQ	R8	R4	K35
      0x78220002,  //  0052  JMPF	R8	#0056
      0x5C180400,  //  0053  MOVE	R6	R2
      0x5C080600,  //  0054  MOVE	R2	R3
      0x5C0C0C00,  //  0055  MOVE	R3	R6
      0x8C240131,  //  0056  GETMET	R9	R0	K49
      0x5C2C0600,  //  0057  MOVE	R11	R3
      0x58300001,  //  0058  LDCONST	R12	K1
      0x7C240600,  //  0059  CALL	R9	3
      0x8C240122,  //  005A  GETMET	R9	R0	K34
      0x582C0005,  //  005B  LDCONST	R11	K5
      0x7C240400,  //  005C  CALL	R9	2
      0x5C181200,  //  005D  MOVE	R6	R9
      0x8824050A,  //  005E  GETMBR	R9	R2	K10
      0x901A1409,  //  005F  SETMBR	R6	K10	R9
      0x1C24031D,  //  0060  EQ	R9	R1	K29
      0x74260001,  //  0061  JMPT	R9	#0064
      0x1C24031E,  //  0062  EQ	R9	R1	K30
      0x78260026,  //  0063  JMPF	R9	#008B
      0x8C24012B,  //  0064  GETMET	R9	R0	K43
      0x5C2C0600,  //  0065  MOVE	R11	R3
      0x7C240400,  //  0066  CALL	R9	2
      0x5C1C1200,  //  0067  MOVE	R7	R9
      0x1C24031D,  //  0068  EQ	R9	R1	K29
      0x7826000B,  //  0069  JMPF	R9	#0076
      0x8824050B,  //  006A  GETMBR	R9	R2	K11
      0x1C241349,  //  006B  EQ	R9	R9	K73
      0x78260001,  //  006C  JMPF	R9	#006F
      0x5C240E00,  //  006D  MOVE	R9	R7
      0x70020004,  //  006E  JMP		#0074
      0x60240018,  //  006F  GETGBL	R9	G24
      0x58280063,  //  0070  LDCONST	R10	K99
      0x882C050B,  //  0071  GETMBR	R11	R2	K11
      0x5C300E00,  //  0072  MOVE	R12	R7
      0x7C240600,  //  0073  CALL	R9	3
      0x901A1609,  //  0074  SETMBR	R6	K11	R9
      0x70020012,  //  0075  JMP		#0089
      0x7822000B,  //  0076  JMPF	R8	#0083
      0x60240018,  //  0077  GETGBL	R9	G24
      0x58280064,  //  0078  LDCONST	R10	K100
      0x882C050A,  //  0079  GETMBR	R11	R2	K10
      0x7C240400,  //  007A  CALL	R9	2
      0x901A1409,  //  007B  SETMBR	R6	K10	R9
      0x60240018,  //  007C  GETGBL	R9	G24
      0x58280065,  //  007D  LDCONST	R10	K101
      0x5C2C0E00,  //  007E  MOVE	R11	R7
      0x8830050B,  //  007F  GETMBR	R12	R2	K11
      0x7C240600,  //  0080  CALL	R9	3
      0x901A1609,  //  0081  SETMBR	R6	K11	R9
      0x70020005,  //  0082  JMP		#0089
      0x60240018,  //  0083  GETGBL	R9	G24
      0x58280065,  //  0084  LDCONST	R10	K101
      0x882C050B,  //  0085  GETMBR	R11	R2	K11
      0x5C300E00,  //  0086  MOVE	R12	R7
      0x7C240600,  //  0087  CALL	R9	3
      0x901A1609,  //  0088  SETMBR	R6	K11	R9
      0x80040C00,  //  0089  RET	1	R6
      0x70020028,  //  008A  JMP		#00B4
      0x1C240321,  //  008B  EQ	R9	R1	K33
      0x74260003,  //  008C  JMPT	R9	#0091
      0x1C240326,  //  008D  EQ	R9	R1	K38
      0x78260024,  //  008E  JMPF	R9	#00B4
      0x5C241000,  //  008F  MOVE	R9	R8
      0x74260022,  //  0090  JMPT	R9	#00B4
      0x60240018,  //  0091  GETGBL	R9	G24
      0x58280066,  //  0092  LDCONST	R10	K102
      0x5C2C0200,  //  0093  MOVE	R11	R1
      0x8C300125,  //  0094  GETMET	R12	R0	K37
      0x5C380600,  //  0095  MOVE	R14	R3
      0x7C300400,  //  0096  CALL	R12	2
      0x7C240600,  //  0097  CALL	R9	3
      0x5C1C1200,  //  0098  MOVE	R7	R9
      0x8824071C,  //  0099  GETMBR	R9	R3	K28
      0x1C241301,  //  009A  EQ	R9	R9	K1
      0x78260005,  //  009B  JMPF	R9	#00A2
      0x1C240326,  //  009C  EQ	R9	R1	K38
      0x78260002,  //  009D  JMPF	R9	#00A1
      0x8C240102,  //  009E  GETMET	R9	R0	K2
      0x582C0067,  //  009F  LDCONST	R11	K103
      0x7C240400,  //  00A0  CALL	R9	2
      0x001C0F68,  //  00A1  ADD	R7	R7	K104
      0x60240018,  //  00A2  GETGBL	R9	G24
      0x58280069,  //  00A3  LDCONST	R10	K105
      0x882C050A,  //  00A4  GETMBR	R11	R2	K10
      0x5C300E00,  //  00A5  MOVE	R12	R7
      0x7C240600,  //  00A6  CALL	R9	3
      0x901A1409,  //  00A7  SETMBR	R6	K10	R9
      0x8824050B,  //  00A8  GETMBR	R9	R2	K11
      0x1C241349,  //  00A9  EQ	R9	R9	K73
      0x78260001,  //  00AA  JMPF	R9	#00AD
      0x58240049,  //  00AB  LDCONST	R9	K73
      0x70020004,  //  00AC  JMP		#00B2
      0x60240018,  //  00AD  GETGBL	R9	G24
      0x58280069,  //  00AE  LDCONST	R10	K105
      0x882C050B,  //  00AF  GETMBR	R11	R2	K11
      0x5C300E00,  //  00B0  MOVE	R12	R7
      0x7C240600,  //  00B1  CALL	R9	3
      0x901A1609,  //  00B2  SETMBR	R6	K11	R9
      0x80040C00,  //  00B3  RET	1	R6
      0x8820016A,  //  00B4  GETMBR	R8	R0	K106
      0x8C201117,  //  00B5  GETMET	R8	R8	K23
      0x5C280200,  //  00B6  MOVE	R10	R1
      0x7C200400,  //  00B7  CALL	R8	2
      0x5C1C1000,  //  00B8  MOVE	R7	R8
      0x4C200000,  //  00B9  LDNIL	R8
      0x1C200E08,  //  00BA  EQ	R8	R7	R8
      0x78220002,  //  00BB  JMPF	R8	#00BF
      0x8C200102,  //  00BC  GETMET	R8	R0	K2
      0x002AD601,  //  00BD  ADD	R10	K107	R1
      0x7C200400,  //  00BE  CALL	R8	2
      0x8C20014D,  //  00BF  GETMET	R8	R0	K77
      0x5C280E00,  //  00C0  MOVE	R10	R7
      0x5C2C0400,  //  00C1  MOVE	R11	R2
      0x5C300600,  //  00C2  MOVE	R12	R3
      0x7C200800,  //  00C3  CALL	R8	4
      0x80041000,  //  00C4  RET	1	R8
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: prim
********************************************************************/
be_local_closure(class_DslExprParser_prim,   /* name */
  be_nested_proto(
    15,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(prim),
    &be_const_str_solidified,
    ( &(const binstruction[162]) {  /* code */
      0x4C040000,  //  0000  LDNIL	R1
      0x88080115,  //  0001  GETMBR	R2	R0	K21
      0x880C0114,  //  0002  GETMBR	R3	R0	K20
      0x1C10074C,  //  0003  EQ	R4	R3	K76
      0x7812001E,  //  0004  JMPF	R4	#0024
      0x8810016C,  //  0005  GETMBR	R4	R0	K108
      0x1C100909,  //  0006  EQ	R4	R4	K9
      0x8C140122,  //  0007  GETMET	R5	R0	K34
      0x78120001,  //  0008  JMPF	R4	#000B
      0x581C0052,  //  0009  LDCONST	R7	K82
      0x70020000,  //  000A  JMP		#000C
      0x581C0023,  //  000B  LDCONST	R7	K35
      0x78120004,  //  000C  JMPF	R4	#0012
      0x60200018,  //  000D  GETGBL	R8	G24
      0x5824006D,  //  000E  LDCONST	R9	K109
      0x5C280400,  //  000F  MOVE	R10	R2
      0x7C200400,  //  0010  CALL	R8	2
      0x70020002,  //  0011  JMP		#0015
      0x60200008,  //  0012  GETGBL	R8	G8
      0x5C240400,  //  0013  MOVE	R9	R2
      0x7C200200,  //  0014  CALL	R8	1
      0x74120004,  //  0015  JMPT	R4	#001B
      0x1C240518,  //  0016  EQ	R9	R2	K24
      0x78260004,  //  0017  JMPF	R9	#001D
      0x8824016C,  //  0018  GETMBR	R9	R0	K108
      0x1C241300,  //  0019  EQ	R9	R9	K0
      0x78260001,  //  001A  JMPF	R9	#001D
      0x4C240000,  //  001B  LDNIL	R9
      0x70020000,  //  001C  JMP		#001E
      0x8824016C,  //  001D  GETMBR	R9	R0	K108
      0x7C140800,  //  001E  CALL	R5	4
      0x5C040A00,  //  001F  MOVE	R1	R5
      0x8C140119,  //  0020  GETMET	R5	R0	K25
      0x7C140200,  //  0021  CALL	R5	1
      0x80040200,  //  0022  RET	1	R1
      0x70020018,  //  0023  JMP		#003D
      0x1C10072A,  //  0024  EQ	R4	R3	K42
      0x7812000A,  //  0025  JMPF	R4	#0031
      0x8C100119,  //  0026  GETMET	R4	R0	K25
      0x7C100200,  //  0027  CALL	R4	1
      0x8C100122,  //  0028  GETMET	R4	R0	K34
      0x58180053,  //  0029  LDCONST	R6	K83
      0x601C0018,  //  002A  GETGBL	R7	G24
      0x5820006E,  //  002B  LDCONST	R8	K110
      0x5C240400,  //  002C  MOVE	R9	R2
      0x7C1C0400,  //  002D  CALL	R7	2
      0x7C100600,  //  002E  CALL	R4	3
      0x80040800,  //  002F  RET	1	R4
      0x7002000B,  //  0030  JMP		#003D
      0x8C100135,  //  0031  GETMET	R4	R0	K53
      0x5818006F,  //  0032  LDCONST	R6	K111
      0x7C100400,  //  0033  CALL	R4	2
      0x78120007,  //  0034  JMPF	R4	#003D
      0x8C10011B,  //  0035  GETMET	R4	R0	K27
      0x58180018,  //  0036  LDCONST	R6	K24
      0x7C100400,  //  0037  CALL	R4	2
      0x5C040800,  //  0038  MOVE	R1	R4
      0x8C100137,  //  0039  GETMET	R4	R0	K55
      0x58180033,  //  003A  LDCONST	R6	K51
      0x7C100400,  //  003B  CALL	R4	2
      0x80040200,  //  003C  RET	1	R1
      0x8C100159,  //  003D  GETMET	R4	R0	K89
      0x7C100200,  //  003E  CALL	R4	1
      0x5C080800,  //  003F  MOVE	R2	R4
      0x8C100135,  //  0040  GETMET	R4	R0	K53
      0x5818006F,  //  0041  LDCONST	R6	K111
      0x7C100400,  //  0042  CALL	R4	2
      0x78120003,  //  0043  JMPF	R4	#0048
      0x8C100170,  //  0044  GETMET	R4	R0	K112
      0x5C180400,  //  0045  MOVE	R6	R2
      0x7C100400,  //  0046  CALL	R4	2
      0x80040800,  //  0047  RET	1	R4
      0x8C100171,  //  0048  GETMET	R4	R0	K113
      0x5C180400,  //  0049  MOVE	R6	R2
      0x7C100400,  //  004A  CALL	R4	2
      0x5C040800,  //  004B  MOVE	R1	R4
      0x8C100135,  //  004C  GETMET	R4	R0	K53
      0x58180072,  //  004D  LDCONST	R6	K114
      0x7C100400,  //  004E  CALL	R4	2
      0x78120048,  //  004F  JMPF	R4	#0099
      0x8C10011B,  //  0050  GETMET	R4	R0	K27
      0x58180018,  //  0051  LDCONST	R6	K24
      0x7C100400,  //  0052  CALL	R4	2
      0x8C140137,  //  0053  GETMET	R5	R0	K55
      0x581C0073,  //  0054  LDCONST	R7	K115
      0x7C140400,  //  0055  CALL	R5	2
      0x88140304,  //  0056  GETMBR	R5	R1	K4
      0x1C140B54,  //  0057  EQ	R5	R5	K84
      0x7816001C,  //  0058  JMPF	R5	#0076
      0x88140904,  //  0059  GETMBR	R5	R4	K4
      0x1C140B23,  //  005A  EQ	R5	R5	K35
      0x7816000B,  //  005B  JMPF	R5	#0068
      0x8C140122,  //  005C  GETMET	R5	R0	K34
      0x581C0052,  //  005D  LDCONST	R7	K82
      0x60200018,  //  005E  GETGBL	R8	G24
      0x58240074,  //  005F  LDCONST	R9	K116
      0x88280309,  //  0060  GETMBR	R10	R1	K9
      0x8C2C013C,  //  0061  GETMET	R11	R0	K60
      0x5C340800,  //  0062  MOVE	R13	R4
      0x58380001,  //  0063  LDCONST	R14	K1
      0x7C2C0600,  //  0064  CALL	R11	3
      0x7C200600,  //  0065  CALL	R8	3
      0x7C140600,  //  0066  CALL	R5	3
      0x80040A00,  //  0067  RET	1	R5
      0x8C140122,  //  0068  GETMET	R5	R0	K34
      0x581C0061,  //  0069  LDCONST	R7	K97
      0x7C140400,  //  006A  CALL	R5	2
      0x90161401,  //  006B  SETMBR	R5	K10	R1
      0x88180904,  //  006C  GETMBR	R6	R4	K4
      0x1C180D05,  //  006D  EQ	R6	R6	K5
      0x781A0001,  //  006E  JMPF	R6	#0071
      0x5C180800,  //  006F  MOVE	R6	R4
      0x70020002,  //  0070  JMP		#0074
      0x8C180144,  //  0071  GETMET	R6	R0	K68
      0x5C200800,  //  0072  MOVE	R8	R4
      0x7C180400,  //  0073  CALL	R6	2
      0x90161606,  //  0074  SETMBR	R5	K11	R6
      0x80040A00,  //  0075  RET	1	R5
      0x8C14013C,  //  0076  GETMET	R5	R0	K60
      0x5C1C0800,  //  0077  MOVE	R7	R4
      0x58200000,  //  0078  LDCONST	R8	K0
      0x7C140600,  //  0079  CALL	R5	3
      0x5C080A00,  //  007A  MOVE	R2	R5
      0x88140304,  //  007B  GETMBR	R5	R1	K4
      0x1C140B0C,  //  007C  EQ	R5	R5	K12
      0x78160009,  //  007D  JMPF	R5	#0088
      0x8C140122,  //  007E  GETMET	R5	R0	K34
      0x581C0023,  //  007F  LDCONST	R7	K35
      0x60200018,  //  0080  GETGBL	R8	G24
      0x58240075,  //  0081  LDCONST	R9	K117
      0x88280309,  //  0082  GETMBR	R10	R1	K9
      0x5C2C0400,  //  0083  MOVE	R11	R2
      0x7C200600,  //  0084  CALL	R8	3
      0x58240001,  //  0085  LDCONST	R9	K1
      0x7C140800,  //  0086  CALL	R5	4
      0x80040A00,  //  0087  RET	1	R5
      0x88140304,  //  0088  GETMBR	R5	R1	K4
      0x20140B76,  //  0089  NE	R5	R5	K118
      0x78160002,  //  008A  JMPF	R5	#008E
      0x8C140102,  //  008B  GETMET	R5	R0	K2
      0x581C0077,  //  008C  LDCONST	R7	K119
      0x7C140400,  //  008D  CALL	R5	2
      0x8C140122,  //  008E  GETMET	R5	R0	K34
      0x581C0023,  //  008F  LDCONST	R7	K35
      0x60200018,  //  0090  GETGBL	R8	G24
      0x58240078,  //  0091  LDCONST	R9	K120
      0x88280309,  //  0092  GETMBR	R10	R1	K9
      0x5C2C0400,  //  0093  MOVE	R11	R2
      0x7C200600,  //  0094  CALL	R8	3
      0x8824031C,  //  0095  GETMBR	R9	R1	K28
      0x7C140800,  //  0096  CALL	R5	4
      0x80040A00,  //  0097  RET	1	R5
      0x70020007,  //  0098  JMP		#00A1
      0x8C100135,  //  0099  GETMET	R4	R0	K53
      0x58180079,  //  009A  LDCONST	R6	K121
      0x7C100400,  //  009B  CALL	R4	2
      0x78120003,  //  009C  JMPF	R4	#00A1
      0x8C10017A,  //  009D  GETMET	R4	R0	K122
      0x5C180200,  //  009E  MOVE	R6	R1
      0x7C100400,  //  009F  CALL	R4	2
      0x80040800,  //  00A0  RET	1	R4
      0x80040200,  //  00A1  RET	1	R1
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: sym
********************************************************************/
be_local_closure(class_DslExprParser_sym,   /* name */
  be_nested_proto(
    9,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(sym),
    &be_const_str_solidified,
    ( &(const binstruction[81]) {  /* code */
      0x4C080000,  //  0000  LDNIL	R2
      0x880C017B,  //  0001  GETMBR	R3	R0	K123
      0x4C100000,  //  0002  LDNIL	R4
      0x200C0604,  //  0003  NE	R3	R3	R4
      0x780E0004,  //  0004  JMPF	R3	#000A
      0x880C017B,  //  0005  GETMBR	R3	R0	K123
      0x8C0C0717,  //  0006  GETMET	R3	R3	K23
      0x5C140200,  //  0007  MOVE	R5	R1
      0x7C0C0400,  //  0008  CALL	R3	2
      0x5C080600,  //  0009  MOVE	R2	R3
      0x4C0C0000,  //  000A  LDNIL	R3
      0x1C0C0403,  //  000B  EQ	R3	R2	R3
      0x780E0004,  //  000C  JMPF	R3	#0012
      0x880C0139,  //  000D  GETMBR	R3	R0	K57
      0x8C0C0717,  //  000E  GETMET	R3	R3	K23
      0x5C140200,  //  000F  MOVE	R5	R1
      0x7C0C0400,  //  0010  CALL	R3	2
      0x5C080600,  //  0011  MOVE	R2	R3
      0x4C0C0000,  //  0012  LDNIL	R3
      0x200C0403,  //  0013  NE	R3	R2	R3
      0x780E0000,  //  0014  JMPF	R3	#0016
      0x80040400,  //  0015  RET	1	R2
      0x880C012D,  //  0016  GETMBR	R3	R0	K45
      0x1C10037C,  //  0017  EQ	R4	R1	K124
      0x78120008,  //  0018  JMPF	R4	#0022
      0x1C100712,  //  0019  EQ	R4	R3	K18
      0x78120006,  //  001A  JMPF	R4	#0022
      0x8C100122,  //  001B  GETMET	R4	R0	K34
      0x58180005,  //  001C  LDCONST	R6	K5
      0x7C100400,  //  001D  CALL	R4	2
      0x5C080800,  //  001E  MOVE	R2	R4
      0x900A157D,  //  001F  SETMBR	R2	K10	K125
      0x900A1749,  //  0020  SETMBR	R2	K11	K73
      0x7002002D,  //  0021  JMP		#0050
      0x1C100327,  //  0022  EQ	R4	R1	K39
      0x78120008,  //  0023  JMPF	R4	#002D
      0x1C100712,  //  0024  EQ	R4	R3	K18
      0x78120006,  //  0025  JMPF	R4	#002D
      0x8C100122,  //  0026  GETMET	R4	R0	K34
      0x58180023,  //  0027  LDCONST	R6	K35
      0x581C0027,  //  0028  LDCONST	R7	K39
      0x58200027,  //  0029  LDCONST	R8	K39
      0x7C100800,  //  002A  CALL	R4	4
      0x5C080800,  //  002B  MOVE	R2	R4
      0x70020022,  //  002C  JMP		#0050
      0x1C10037E,  //  002D  EQ	R4	R1	K126
      0x7812000A,  //  002E  JMPF	R4	#003A
      0x1C100712,  //  002F  EQ	R4	R3	K18
      0x74120001,  //  0030  JMPT	R4	#0033
      0x1C10074C,  //  0031  EQ	R4	R3	K76
      0x78120006,  //  0032  JMPF	R4	#003A
      0x8C100122,  //  0033  GETMET	R4	R0	K34
      0x58180023,  //  0034  LDCONST	R6	K35
      0x581C007F,  //  0035  LDCONST	R7	K127
      0x58200007,  //  0036  LDCONST	R8	K7
      0x7C100800,  //  0037  CALL	R4	4
      0x5C080800,  //  0038  MOVE	R2	R4
      0x70020015,  //  0039  JMP		#0050
      0x1C100380,  //  003A  EQ	R4	R1	K128
      0x78120008,  //  003B  JMPF	R4	#0045
      0x54120003,  //  003C  LDINT	R4	4
      0x1C100604,  //  003D  EQ	R4	R3	R4
      0x78120005,  //  003E  JMPF	R4	#0045
      0x8C100122,  //  003F  GETMET	R4	R0	K34
      0x58180023,  //  0040  LDCONST	R6	K35
      0x581C0081,  //  0041  LDCONST	R7	K129
      0x7C100600,  //  0042  CALL	R4	3
      0x5C080800,  //  0043  MOVE	R2	R4
      0x7002000A,  //  0044  JMP		#0050
      0x1C100382,  //  0045  EQ	R4	R1	K130
      0x78120005,  //  0046  JMPF	R4	#004D
      0x8C100122,  //  0047  GETMET	R4	R0	K34
      0x58180054,  //  0048  LDCONST	R6	K84
      0x581C0083,  //  0049  LDCONST	R7	K131
      0x7C100600,  //  004A  CALL	R4	3
      0x5C080800,  //  004B  MOVE	R2	R4
      0x70020002,  //  004C  JMP		#0050
      0x8C100102,  //  004D  GETMET	R4	R0	K2
      0x001B0801,  //  004E  ADD	R6	K132	R1
      0x7C100400,  //  004F  CALL	R4	2
      0x80040400,  //  0050  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: chk
********************************************************************/
be_local_closure(class_DslExprParser_chk,   /* name */
  be_nested_proto(
    7,                          /* nstack */
    3,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(chk),
    &be_const_str_solidified,
    ( &(const binstruction[27]) {  /* code */
      0x880C0304,  //  0000  GETMBR	R3	R1	K4
      0x200C0723,  //  0001  NE	R3	R3	K35
      0x780E0002,  //  0002  JMPF	R3	#0006
      0x8C0C0102,  //  0003  GETMET	R3	R0	K2
      0x58140085,  //  0004  LDCONST	R5	K133
      0x7C0C0400,  //  0005  CALL	R3	2
      0x880C031C,  //  0006  GETMBR	R3	R1	K28
      0x20100521,  //  0007  NE	R4	R2	K33
      0x78120010,  //  0008  JMPF	R4	#001A
      0x4C100000,  //  0009  LDNIL	R4
      0x20100604,  //  000A  NE	R4	R3	R4
      0x7812000D,  //  000B  JMPF	R4	#001A
      0x20100602,  //  000C  NE	R4	R3	R2
      0x7812000B,  //  000D  JMPF	R4	#001A
      0x1C100501,  //  000E  EQ	R4	R2	K1
      0x78120001,  //  000F  JMPF	R4	#0012
      0x1C100700,  //  0010  EQ	R4	R3	K0
      0x74120000,  //  0011  JMPT	R4	#0013
      0x50100001,  //  0012  LDBOOL	R4	0	1
      0x50100200,  //  0013  LDBOOL	R4	1	0
      0x74120004,  //  0014  JMPT	R4	#001A
      0x8C100102,  //  0015  GETMET	R4	R0	K2
      0x88180187,  //  0016  GETMBR	R6	R0	K135
      0x94180C02,  //  0017  GETIDX	R6	R6	R2
      0x001B0C06,  //  0018  ADD	R6	K134	R6
      0x7C100400,  //  0019  CALL	R4	2
      0x80000000,  //  001A  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: una
********************************************************************/
be_local_closure(class_DslExprParser_una,   /* name */
  be_nested_proto(
    11,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(una),
    &be_const_str_solidified,
    ( &(const binstruction[44]) {  /* code */
      0x4C040000,  //  0000  LDNIL	R1
      0x8C080135,  //  0001  GETMET	R2	R0	K53
      0x5810001E,  //  0002  LDCONST	R4	K30
      0x7C080400,  //  0003  CALL	R2	2
      0x780A0012,  //  0004  JMPF	R2	#0018
      0x8C080113,  //  0005  GETMET	R2	R0	K19
      0x7C080200,  //  0006  CALL	R2	1
      0x5C040400,  //  0007  MOVE	R1	R2
      0x8C080131,  //  0008  GETMET	R2	R0	K49
      0x5C100200,  //  0009  MOVE	R4	R1
      0x58140021,  //  000A  LDCONST	R5	K33
      0x7C080600,  //  000B  CALL	R2	3
      0x8C080122,  //  000C  GETMET	R2	R0	K34
      0x58100023,  //  000D  LDCONST	R4	K35
      0x60140018,  //  000E  GETGBL	R5	G24
      0x58180064,  //  000F  LDCONST	R6	K100
      0x881C0309,  //  0010  GETMBR	R7	R1	K9
      0x7C140400,  //  0011  CALL	R5	2
      0x8818031C,  //  0012  GETMBR	R6	R1	K28
      0x7C080800,  //  0013  CALL	R2	4
      0x880C0320,  //  0014  GETMBR	R3	R1	K32
      0x900A4003,  //  0015  SETMBR	R2	K32	R3
      0x80040400,  //  0016  RET	1	R2
      0x70020010,  //  0017  JMP		#0029
      0x8C080135,  //  0018  GETMET	R2	R0	K53
      0x58100088,  //  0019  LDCONST	R4	K136
      0x7C080400,  //  001A  CALL	R2	2
      0x780A000C,  //  001B  JMPF	R2	#0029
      0x8C080122,  //  001C  GETMET	R2	R0	K34
      0x58100023,  //  001D  LDCONST	R4	K35
      0x60140018,  //  001E  GETGBL	R5	G24
      0x58180089,  //  001F  LDCONST	R6	K137
      0x8C1C013C,  //  0020  GETMET	R7	R0	K60
      0x8C240113,  //  0021  GETMET	R9	R0	K19
      0x7C240200,  //  0022  CALL	R9	1
      0x58280021,  //  0023  LDCONST	R10	K33
      0x7C1C0600,  //  0024  CALL	R7	3
      0x7C140400,  //  0025  CALL	R5	2
      0x58180000,  //  0026  LDCONST	R6	K0
      0x7C080800,  //  0027  CALL	R2	4
      0x80040400,  //  0028  RET	1	R2
      0x8C08018A,  //  0029  GETMET	R2	R0	K138
      0x7C080200,  //  002A  CALL	R2	1
      0x80040400,  //  002B  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: nar
********************************************************************/
be_local_closure(class_DslExprParser_nar,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(nar),
    &be_const_str_solidified,
    ( &(const binstruction[ 9]) {  /* code */
      0x88080320,  //  0000  GETMBR	R2	R1	K32
      0x780A0004,  //  0001  JMPF	R2	#0007
      0x60080018,  //  0002  GETGBL	R2	G24
      0x580C008B,  //  0003  LDCONST	R3	K139
      0x88100309,  //  0004  GETMBR	R4	R1	K9
      0x7C080400,  //  0005  CALL	R2	2
      0x70020000,  //  0006  JMP		#0008
      0x88080309,  //  0007  GETMBR	R2	R1	K9
      0x80040400,  //  0008  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: wid
********************************************************************/
be_local_closure(class_DslExprParser_wid,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslExprParser, &be_ktype_class_DslExprParser,     /* shared constants */
    be_str_weak(wid),
    &be_const_str_solidified,
    ( &(const binstruction[ 9]) {  /* code */
      0x88080320,  //  0000  GETMBR	R2	R1	K32
      0x780A0001,  //  0001  JMPF	R2	#0004
      0x88080309,  //  0002  GETMBR	R2	R1	K9
      0x70020003,  //  0003  JMP		#0008
      0x60080018,  //  0004  GETGBL	R2	G24
      0x580C008C,  //  0005  LDCONST	R3	K140
      0x88100309,  //  0006  GETMBR	R4	R1	K9
      0x7C080400,  //  0007  CALL	R2	2
      0x80040400,  //  0008  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified class: DslExprParser
********************************************************************/
extern const bclass be_class_DslLexer;
be_local_class(DslExprParser,
    0,
    &be_class_DslLexer,
    be_nested_map(17,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(mrg, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_mrg_closure) },
        { be_ckey_weak(fld, 5), BE_CLOSURE, be_kv_closure(class_DslExprParser_fld_closure) },
        { be_ckey_weak(fop, 15), BE_CLOSURE, be_kv_closure(class_DslExprParser_fop_closure) },
        { be_ckey_weak(expr, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_expr_closure) },
        { be_ckey_weak(binn, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_binn_closure) },
        { be_ckey_weak(bin, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_bin_closure) },
        { be_ckey_weak(un, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_un_closure) },
        { be_ckey_weak(call, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_call_closure) },
        { be_ckey_weak(memb, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_memb_closure) },
        { be_ckey_weak(fon, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_fon_closure) },
        { be_ckey_weak(nar, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_nar_closure) },
        { be_ckey_weak(sym, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_sym_closure) },
        { be_ckey_weak(tmp, 11), BE_CLOSURE, be_kv_closure(class_DslExprParser_tmp_closure) },
        { be_ckey_weak(chk, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_chk_closure) },
        { be_ckey_weak(una, 10), BE_CLOSURE, be_kv_closure(class_DslExprParser_una_closure) },
        { be_ckey_weak(prim, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_prim_closure) },
        { be_ckey_weak(wid, -1), BE_CLOSURE, be_kv_closure(class_DslExprParser_wid_closure) },
    })),
    be_str_weak(DslExprParser)
);
// compact class 'DslTranspiler' ktab size: 220, total: 422 (saved 202 bvalues)
static const union bvaldata be_kval_class_DslTranspiler[220] = {
  /* K0   */  be_kv_str_weak(string),
  /* K1   */  be_kv_str_weak(id),
  /* K2   */  be_kv_int(0),
  /* K3   */  be_kv_str_weak(),
  /* K4   */  be_kv_str_weak(exp),
  /* K5   */  be_kv_str_weak(_X3D),
  /* K6   */  be_kv_str_weak(_X5B),
  /* K7   */  be_kv_str_weak(eat),
  /* K8   */  be_kv_str_weak(_X5D),
  /* K9   */  be_kv_str_weak(tt),
  /* K10  */  be_kv_int(2),
  /* K11  */  be_kv_str_weak(tu),
  /* K12  */  be_kv_str_weak(c),
  /* K13  */  be_kv_str_weak(err),
  /* K14  */  be_kv_str_weak(color_X20expected_X20_X280xRRGGBB_X29),
  /* K15  */  be_kv_str_weak(push),
  /* K16  */  be_kv_str_weak(tv),
  /* K17  */  be_kv_str_weak(nx),
  /* K18  */  be_kv_str_weak(_X40),
  /* K19  */  be_kv_str_weak(l),
  /* K20  */  be_kv_str_weak(n),
  /* K21  */  be_kv_str_weak(level_X20expected_X20_X28_X25_X29),
  /* K22  */  be_kv_int(1),
  /* K23  */  be_kv_str_weak(_X2C),
  /* K24  */  be_kv_str_weak(palette_X20needs_X202_X20colors_X20or_X20more_X2C_X20all_X20or_X20none_X20with_X20a_X20position),
  /* K25  */  be_kv_str_weak(palette_X20positions_X20must_X20increase),
  /* K26  */  be_kv_str_weak(format),
  /* K27  */  be_kv_str_weak(_X2502X_X2506X),
  /* K28  */  be_kv_int(16777215),
  /* K29  */  be_kv_str_weak(p),
  /* K30  */  be_kv_str_weak(var_X20_X25s__X20_X3D_X20bytes_X28_X22_X25s_X22_X29),
  /* K31  */  be_kv_str_weak(dfg),
  /* K32  */  be_kv_str_weak(E),
  /* K33  */  be_kv_str_weak(P),
  /* K34  */  be_kv_str_weak(_),
  /* K35  */  be_kv_str_weak(st),
  /* K36  */  be_kv_str_weak(s_X2Epc_X20_X3D_X20_X25s_X20return_X20_X25s),
  /* K37  */  be_kv_str_weak(cl),
  /* K38  */  be_kv_str_weak(elif_X20pc_X20_X3D_X3D_X20_X25s),
  /* K39  */  be_kv_str_weak(ind),
  /* K40  */  be_kv_str_weak(_X20_X20),
  /* K41  */  be_kv_str_weak(k),
  /* K42  */  be_kv_str_weak(un),
  /* K43  */  be_kv_str_weak(expr),
  /* K44  */  be_kv_str_weak(_X2B_X3D),
  /* K45  */  be_kv_str_weak(_X2D_X3D),
  /* K46  */  be_kv_str_weak(expected_X20_X3D),
  /* K47  */  be_kv_str_weak(m),
  /* K48  */  be_kv_str_weak(cannot_X20assign),
  /* K49  */  be_kv_str_weak(F),
  /* K50  */  be_kv_str_weak(fon),
  /* K51  */  be_kv_str_weak(anim_1d_X2Eop_X28_X25s_X2C_X25s_X2C_X25s_X2C_X25s_X29),
  /* K52  */  be_kv_str_weak(R),
  /* K53  */  be_kv_str_weak(anim_1d_X2Ewave_X28_X25s_X2C0_X2C_X25s_X2C_X25s_X29),
  /* K54  */  be_kv_str_weak(a),
  /* K55  */  be_kv_str_weak(b),
  /* K56  */  be_kv_str_weak(anim_1d_X2Ecopy_X28_X25s_X2C_X25s_X29),
  /* K57  */  be_kv_str_weak(anim_1d_X2Eput_X28_X25s_X2C_X25s_X2C_X25s_X29),
  /* K58  */  be_kv_str_weak(_X2D),
  /* K59  */  be_kv_str_weak(anim_1d_X2Eadd_X28_X25s_X2C_X25s_X2C_X25s_X29),
  /* K60  */  be_kv_str_weak(A),
  /* K61  */  be_kv_str_weak(cannot_X20index),
  /* K62  */  be_kv_str_weak(_X5B_X25s_X5D),
  /* K63  */  be_kv_str_weak(N),
  /* K64  */  be_kv_str_weak(mrg),
  /* K65  */  be_kv_str_weak(u),
  /* K66  */  be_kv_str_weak(_X2A),
  /* K67  */  be_kv_str_weak(C),
  /* K68  */  be_kv_str_weak(type_X20mismatch),
  /* K69  */  be_kv_str_weak(_X25s_X20_X25s_X20_X25s),
  /* K70  */  be_kv_str_weak(sc),
  /* K71  */  be_kv_str_weak(base),
  /* K72  */  be_kv_str_weak(dp),
  /* K73  */  be_kv_str_weak(_X7D),
  /* K74  */  be_kv_str_weak(sp),
  /* K75  */  be_kv_str_weak(stmt),
  /* K76  */  be_kv_str_weak(pop),
  /* K77  */  be_kv_str_weak(ctx),
  /* K78  */  be_kv_str_weak(nc),
  /* K79  */  be_kv_str_weak(op),
  /* K80  */  be_kv_str_weak(def_X20_X28s_X2Cpc_X29),
  /* K81  */  be_kv_str_weak(if_X20pc_X20_X3D_X3D_X200),
  /* K82  */  be_kv_str_weak(_X7B),
  /* K83  */  be_kv_str_weak(sblk),
  /* K84  */  be_kv_str_weak(s_X2Epc_X20_X3D_X200_X20return_X200),
  /* K85  */  be_kv_str_weak(return_X20nil),
  /* K86  */  be_kv_str_weak(end),
  /* K87  */  be_kv_str_weak(end_X29),
  /* K88  */  be_kv_str_weak(_X23_X20),
  /* K89  */  be_kv_str_weak(replace),
  /* K90  */  be_kv_str_weak(src),
  /* K91  */  be_kv_str_weak(_X0A),
  /* K92  */  be_kv_str_weak(_X0A_X23_X20),
  /* K93  */  be_kv_str_weak(import_X20anim_1d),
  /* K94  */  be_kv_str_weak(anim_1d_X2Ebegin_X280x0200_X29),
  /* K95  */  be_kv_str_weak(palette),
  /* K96  */  be_kv_str_weak(pal),
  /* K97  */  be_kv_str_weak(anim),
  /* K98  */  be_kv_str_weak(seq),
  /* K99  */  be_kv_str_weak(chkn),
  /* K100 */  be_kv_str_weak(sq),
  /* K101 */  be_kv_str_weak(var_X20_X25s__X20_X3D_X20anim_1d_X2Eseq_X28),
  /* K102 */  be_kv_int(3),
  /* K103 */  be_kv_str_weak(loop),
  /* K104 */  be_kv_str_weak(Q),
  /* K105 */  be_kv_str_weak(on),
  /* K106 */  be_kv_str_weak(string_X20expected),
  /* K107 */  be_kv_str_weak(anim_1d_X2Eon_X28_X22_X25s_X22_X2C_X22_X25s_X22_X2C),
  /* K108 */  be_kv_str_weak(run),
  /* K109 */  be_kv_str_weak(names),
  /* K110 */  be_kv_str_weak(animation_X20expected),
  /* K111 */  be_kv_str_weak(anim_1d_X2Eplay_X28_X25s_X2C0_X29),
  /* K112 */  be_kv_str_weak(stop_iteration),
  /* K113 */  be_kv_str_weak(let),
  /* K114 */  be_kv_str_weak(chk),
  /* K115 */  be_kv_str_weak(extern),
  /* K116 */  be_kv_str_weak(X),
  /* K117 */  be_kv_str_weak(berry),
  /* K118 */  be_kv_str_weak(unknown_X20statement_X20),
  /* K119 */  be_kv_str_weak(o),
  /* K120 */  be_kv_str_weak(concat),
  /* K121 */  be_kv_str_weak(sym),
  /* K122 */  be_kv_str_weak(M),
  /* K123 */  be_kv_str_weak(var_X20_X25s__X20_X3D_X20_X25s_X28_X29),
  /* K124 */  be_kv_str_weak(_X28),
  /* K125 */  be_kv_str_weak(_X29),
  /* K126 */  be_kv_str_weak(asg),
  /* K127 */  be_kv_str_weak(memb),
  /* K128 */  be_kv_str_weak(loc),
  /* K129 */  be_kv_str_weak(mem),
  /* K130 */  be_kv_str_weak(sta),
  /* K131 */  be_kv_str_weak(rel),
  /* K132 */  be_kv_str_weak(smax),
  /* K133 */  be_kv_str_weak(ne),
  /* K134 */  be_kv_str_weak(self_X2E_X25s_),
  /* K135 */  be_kv_str_weak(dfl),
  /* K136 */  be_kv_str_weak(_X20_X3D_X20),
  /* K137 */  be_kv_str_weak(nar),
  /* K138 */  be_kv_str_weak(_X3A),
  /* K139 */  be_kv_str_weak(blk),
  /* K140 */  be_kv_str_weak(_c),
  /* K141 */  be_kv_str_weak(class_X20_X25s_X20_X3A_X20anim_1d_X2Eanim),
  /* K142 */  be_kv_str_weak(var_X20),
  /* K143 */  be_kv_str_weak(static_X20var_X20P_X20_X3D_X20_X22_X25s_X22),
  /* K144 */  be_kv_str_weak(def_X20init_X28_X29),
  /* K145 */  be_kv_str_weak(pl),
  /* K146 */  be_kv_str_weak(def_X20start_X28n_X29),
  /* K147 */  be_kv_str_weak(def_X20stop_X28_X29),
  /* K148 */  be_kv_str_weak(def_X20render_X28f_X2Ct_X2Cn_X29),
  /* K149 */  be_kv_str_weak(var_X20s_X25s_X20_X3D_X20anim_1d_X2Etmp_X28_X25s_X29),
  /* K150 */  be_kv_str_weak(glo),
  /* K151 */  be_kv_str_weak(find),
  /* K152 */  be_kv_str_weak(draw),
  /* K153 */  be_kv_str_weak(I),
  /* K154 */  be_kv_str_weak(draw_X20needs_X20a_X20color_X20or_X20an_X20indexed_X20palette),
  /* K155 */  be_kv_str_weak(d),
  /* K156 */  be_kv_str_weak(add),
  /* K157 */  be_kv_str_weak(1),
  /* K158 */  be_kv_str_weak(anim_1d_X2Epaint_X28f),
  /* K159 */  be_kv_str_weak(nil),
  /* K160 */  be_kv_str_weak(var_X20_X25s__X20_X3D_X20_X25s),
  /* K161 */  be_kv_str_weak(w),
  /* K162 */  be_kv_str_weak(s),
  /* K163 */  be_kv_str_weak(cannot_X20name_X20this_X20value),
  /* K164 */  be_kv_str_weak(every),
  /* K165 */  be_kv_str_weak(t),
  /* K166 */  be_kv_str_weak(self_X2Ee_X25s),
  /* K167 */  be_kv_str_weak(e_X25s),
  /* K168 */  be_kv_str_weak(_X20_X3D_X20nil),
  /* K169 */  be_kv_str_weak(do),
  /* K170 */  be_kv_str_weak(var_X20e_X25sp_X20_X3D_X20_X25s_X2C_X20e_X25sn_X20_X3D_X200_X2C_X20e_X25sm_X20_X3D_X205),
  /* K171 */  be_kv_str_weak(if_X20e_X25sp_X20_X3C_X3D_X200),
  /* K172 */  be_kv_str_weak(e_X25sp_X20_X3D_X201),
  /* K173 */  be_kv_str_weak(e_X25sm_X20_X3D_X201),
  /* K174 */  be_kv_str_weak(if_X20_X25s_X20_X3D_X3D_X20nil),
  /* K175 */  be_kv_str_weak(_X25s_X20_X3D_X20t_X20_X2D_X20e_X25sp),
  /* K176 */  be_kv_str_weak(while_X20t_X20_X2D_X20_X25s_X20_X3E_X3D_X20e_X25sp_X20_X26_X26_X20e_X25sn_X20_X3C_X20e_X25sm),
  /* K177 */  be_kv_str_weak(_X25s_X20_X2B_X3D_X20e_X25sp),
  /* K178 */  be_kv_str_weak(e_X25sn_X20_X2B_X3D_X201),
  /* K179 */  be_kv_str_weak(if_X20t_X20_X2D_X20_X25s_X20_X3E_X3D_X20e_X25sp),
  /* K180 */  be_kv_str_weak(_X20_X3D_X20t),
  /* K181 */  be_kv_str_weak(if),
  /* K182 */  be_kv_str_weak(sif),
  /* K183 */  be_kv_str_weak(for),
  /* K184 */  be_kv_str_weak(in),
  /* K185 */  be_kv_str_weak(var_X20_X25s__X20_X3D_X200_X2C_X20_X25s_n_X20_X3D_X20anim_1d_X2Eloop_count_X28_X25s_X29),
  /* K186 */  be_kv_str_weak(while_X20_X25s__X20_X3C_X20_X25s_n),
  /* K187 */  be_kv_str_weak(_X25s__X20_X2B_X3D_X201),
  /* K188 */  be_kv_str_weak(field),
  /* K189 */  be_kv_str_weak(var),
  /* K190 */  be_kv_str_weak(_X20not_X20allowed_X20in_X20a_X20block),
  /* K191 */  be_kv_str_weak(_X20_X3D_X20bytes_X28_X2Dn_X29),
  /* K192 */  be_kv_str_weak(0),
  /* K193 */  be_kv_str_weak(_X25s_X20_X3D_X20anim_1d_X2Earr_X28_X25s_X2C_X25s_X29),
  /* K194 */  be_kv_str_weak(_X25s_X20_X3D_X20_X25s),
  /* K195 */  be_kv_str_weak(if_X20),
  /* K196 */  be_kv_str_weak(else),
  /* K197 */  be_kv_str_weak(play),
  /* K198 */  be_kv_str_weak(stop),
  /* K199 */  be_kv_str_weak(is),
  /* K200 */  be_kv_str_weak(SK),
  /* K201 */  be_kv_str_weak(_X20_X25s_X20),
  /* K202 */  be_kv_str_weak(fade),
  /* K203 */  be_kv_str_weak(anim_1d_X2Eplay_X28_X25s_X2C_X25s_X29),
  /* K204 */  be_kv_str_weak(brk),
  /* K205 */  be_kv_str_weak(anim_1d_X2Estop_X28_X25s_X2C_X25s_X29),
  /* K206 */  be_kv_str_weak(wait),
  /* K207 */  be_kv_str_weak(pk),
  /* K208 */  be_kv_str_weak(anim_1d_X2Ewait_X28s_X2C_X22_X25s_X22_X2C_X22_X25s_X22_X29),
  /* K209 */  be_kv_str_weak(_X2D1),
  /* K210 */  be_kv_str_weak(repeat),
  /* K211 */  be_kv_str_weak(too_X20many_X20nested_X20repeat),
  /* K212 */  be_kv_str_weak(s_X2Ec_X25s),
  /* K213 */  be_kv_str_weak(_X20_X3D_X200),
  /* K214 */  be_kv_str_weak(_X20_X2B_X3D_X201),
  /* K215 */  be_kv_str_weak(if_X20_X25s_X20_X3C_X20_X25s_X20s_X2Epc_X20_X3D_X20_X25s_X20return_X200_X20end),
  /* K216 */  be_kv_str_weak(s_X2Epc_X20_X3D_X20_X25s_X20return_X200),
  /* K217 */  be_kv_str_weak(if_X20_X21_X25s_X20s_X2Epc_X20_X3D_X20_X25s_X20return_X200_X20end),
  /* K218 */  be_kv_str_weak(set),
  /* K219 */  be_kv_str_weak(_X2E),
};
static const bbyte be_ktype_class_DslTranspiler[220] = {
  /* K0   */  BE_STRING,
  /* K1   */  BE_STRING,
  /* K2   */  BE_INT,
  /* K3   */  BE_STRING,
  /* K4   */  BE_STRING,
  /* K5   */  BE_STRING,
  /* K6   */  BE_STRING,
  /* K7   */  BE_STRING,
  /* K8   */  BE_STRING,
  /* K9   */  BE_STRING,
  /* K10  */  BE_INT,
  /* K11  */  BE_STRING,
  /* K12  */  BE_STRING,
  /* K13  */  BE_STRING,
  /* K14  */  BE_STRING,
  /* K15  */  BE_STRING,
  /* K16  */  BE_STRING,
  /* K17  */  BE_STRING,
  /* K18  */  BE_STRING,
  /* K19  */  BE_STRING,
  /* K20  */  BE_STRING,
  /* K21  */  BE_STRING,
  /* K22  */  BE_INT,
  /* K23  */  BE_STRING,
  /* K24  */  BE_STRING,
  /* K25  */  BE_STRING,
  /* K26  */  BE_STRING,
  /* K27  */  BE_STRING,
  /* K28  */  BE_INT,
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
  /* K100 */  BE_STRING,
  /* K101 */  BE_STRING,
  /* K102 */  BE_INT,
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
  /* K134 */  BE_STRING,
  /* K135 */  BE_STRING,
  /* K136 */  BE_STRING,
  /* K137 */  BE_STRING,
  /* K138 */  BE_STRING,
  /* K139 */  BE_STRING,
  /* K140 */  BE_STRING,
  /* K141 */  BE_STRING,
  /* K142 */  BE_STRING,
  /* K143 */  BE_STRING,
  /* K144 */  BE_STRING,
  /* K145 */  BE_STRING,
  /* K146 */  BE_STRING,
  /* K147 */  BE_STRING,
  /* K148 */  BE_STRING,
  /* K149 */  BE_STRING,
  /* K150 */  BE_STRING,
  /* K151 */  BE_STRING,
  /* K152 */  BE_STRING,
  /* K153 */  BE_STRING,
  /* K154 */  BE_STRING,
  /* K155 */  BE_STRING,
  /* K156 */  BE_STRING,
  /* K157 */  BE_STRING,
  /* K158 */  BE_STRING,
  /* K159 */  BE_STRING,
  /* K160 */  BE_STRING,
  /* K161 */  BE_STRING,
  /* K162 */  BE_STRING,
  /* K163 */  BE_STRING,
  /* K164 */  BE_STRING,
  /* K165 */  BE_STRING,
  /* K166 */  BE_STRING,
  /* K167 */  BE_STRING,
  /* K168 */  BE_STRING,
  /* K169 */  BE_STRING,
  /* K170 */  BE_STRING,
  /* K171 */  BE_STRING,
  /* K172 */  BE_STRING,
  /* K173 */  BE_STRING,
  /* K174 */  BE_STRING,
  /* K175 */  BE_STRING,
  /* K176 */  BE_STRING,
  /* K177 */  BE_STRING,
  /* K178 */  BE_STRING,
  /* K179 */  BE_STRING,
  /* K180 */  BE_STRING,
  /* K181 */  BE_STRING,
  /* K182 */  BE_STRING,
  /* K183 */  BE_STRING,
  /* K184 */  BE_STRING,
  /* K185 */  BE_STRING,
  /* K186 */  BE_STRING,
  /* K187 */  BE_STRING,
  /* K188 */  BE_STRING,
  /* K189 */  BE_STRING,
  /* K190 */  BE_STRING,
  /* K191 */  BE_STRING,
  /* K192 */  BE_STRING,
  /* K193 */  BE_STRING,
  /* K194 */  BE_STRING,
  /* K195 */  BE_STRING,
  /* K196 */  BE_STRING,
  /* K197 */  BE_STRING,
  /* K198 */  BE_STRING,
  /* K199 */  BE_STRING,
  /* K200 */  BE_STRING,
  /* K201 */  BE_STRING,
  /* K202 */  BE_STRING,
  /* K203 */  BE_STRING,
  /* K204 */  BE_STRING,
  /* K205 */  BE_STRING,
  /* K206 */  BE_STRING,
  /* K207 */  BE_STRING,
  /* K208 */  BE_STRING,
  /* K209 */  BE_STRING,
  /* K210 */  BE_STRING,
  /* K211 */  BE_STRING,
  /* K212 */  BE_STRING,
  /* K213 */  BE_STRING,
  /* K214 */  BE_STRING,
  /* K215 */  BE_STRING,
  /* K216 */  BE_STRING,
  /* K217 */  BE_STRING,
  /* K218 */  BE_STRING,
  /* K219 */  BE_STRING,
};


extern const bclass be_class_DslTranspiler;

/********************************************************************
** Solidified function: pal
********************************************************************/
be_local_closure(class_DslTranspiler_pal,   /* name */
  be_nested_proto(
    16,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(pal),
    &be_const_str_solidified,
    ( &(const binstruction[121]) {  /* code */
      0xA4060000,  //  0000  IMPORT	R1	K0
      0x8C080101,  //  0001  GETMET	R2	R0	K1
      0x7C080200,  //  0002  CALL	R2	1
      0x600C0012,  //  0003  GETGBL	R3	G18
      0x7C0C0000,  //  0004  CALL	R3	0
      0x60100012,  //  0005  GETGBL	R4	G18
      0x7C100000,  //  0006  CALL	R4	0
      0x58140002,  //  0007  LDCONST	R5	K2
      0x58180003,  //  0008  LDCONST	R6	K3
      0x581C0002,  //  0009  LDCONST	R7	K2
      0x4C200000,  //  000A  LDNIL	R8
      0x8C240104,  //  000B  GETMET	R9	R0	K4
      0x582C0005,  //  000C  LDCONST	R11	K5
      0x7C240400,  //  000D  CALL	R9	2
      0x8C240104,  //  000E  GETMET	R9	R0	K4
      0x582C0006,  //  000F  LDCONST	R11	K6
      0x7C240400,  //  0010  CALL	R9	2
      0x8C240107,  //  0011  GETMET	R9	R0	K7
      0x582C0008,  //  0012  LDCONST	R11	K8
      0x7C240400,  //  0013  CALL	R9	2
      0x7426002B,  //  0014  JMPT	R9	#0041
      0x88240109,  //  0015  GETMBR	R9	R0	K9
      0x2024130A,  //  0016  NE	R9	R9	K10
      0x74260002,  //  0017  JMPT	R9	#001B
      0x8824010B,  //  0018  GETMBR	R9	R0	K11
      0x2024130C,  //  0019  NE	R9	R9	K12
      0x78260002,  //  001A  JMPF	R9	#001E
      0x8C24010D,  //  001B  GETMET	R9	R0	K13
      0x582C000E,  //  001C  LDCONST	R11	K14
      0x7C240400,  //  001D  CALL	R9	2
      0x8C24070F,  //  001E  GETMET	R9	R3	K15
      0x882C0110,  //  001F  GETMBR	R11	R0	K16
      0x7C240400,  //  0020  CALL	R9	2
      0x8C240111,  //  0021  GETMET	R9	R0	K17
      0x7C240200,  //  0022  CALL	R9	1
      0x8C240107,  //  0023  GETMET	R9	R0	K7
      0x582C0012,  //  0024  LDCONST	R11	K18
      0x7C240400,  //  0025  CALL	R9	2
      0x78260015,  //  0026  JMPF	R9	#003D
      0x88240109,  //  0027  GETMBR	R9	R0	K9
      0x2024130A,  //  0028  NE	R9	R9	K10
      0x74260009,  //  0029  JMPT	R9	#0034
      0x8824010B,  //  002A  GETMBR	R9	R0	K11
      0x20241313,  //  002B  NE	R9	R9	K19
      0x78260002,  //  002C  JMPF	R9	#0030
      0x8824010B,  //  002D  GETMBR	R9	R0	K11
      0x20241314,  //  002E  NE	R9	R9	K20
      0x74260003,  //  002F  JMPT	R9	#0034
      0x88240110,  //  0030  GETMBR	R9	R0	K16
      0x542A00FE,  //  0031  LDINT	R10	255
      0x2424120A,  //  0032  GT	R9	R9	R10
      0x78260002,  //  0033  JMPF	R9	#0037
      0x8C24010D,  //  0034  GETMET	R9	R0	K13
      0x582C0015,  //  0035  LDCONST	R11	K21
      0x7C240400,  //  0036  CALL	R9	2
      0x8C24090F,  //  0037  GETMET	R9	R4	K15
      0x882C0110,  //  0038  GETMBR	R11	R0	K16
      0x7C240400,  //  0039  CALL	R9	2
      0x8C240111,  //  003A  GETMET	R9	R0	K17
      0x7C240200,  //  003B  CALL	R9	1
      0x00140B16,  //  003C  ADD	R5	R5	K22
      0x8C240107,  //  003D  GETMET	R9	R0	K7
      0x582C0017,  //  003E  LDCONST	R11	K23
      0x7C240400,  //  003F  CALL	R9	2
      0x7001FFCF,  //  0040  JMP		#0011
      0x6024000C,  //  0041  GETGBL	R9	G12
      0x5C280600,  //  0042  MOVE	R10	R3
      0x7C240200,  //  0043  CALL	R9	1
      0x5C201200,  //  0044  MOVE	R8	R9
      0x1424110A,  //  0045  LT	R9	R8	K10
      0x74260003,  //  0046  JMPT	R9	#004B
      0x20240B02,  //  0047  NE	R9	R5	K2
      0x78260004,  //  0048  JMPF	R9	#004E
      0x20240A08,  //  0049  NE	R9	R5	R8
      0x78260002,  //  004A  JMPF	R9	#004E
      0x8C24010D,  //  004B  GETMET	R9	R0	K13
      0x582C0018,  //  004C  LDCONST	R11	K24
      0x7C240400,  //  004D  CALL	R9	2
      0x14240E08,  //  004E  LT	R9	R7	R8
      0x78260019,  //  004F  JMPF	R9	#006A
      0x78160009,  //  0050  JMPF	R5	#005B
      0x24240F02,  //  0051  GT	R9	R7	K2
      0x78260007,  //  0052  JMPF	R9	#005B
      0x94240807,  //  0053  GETIDX	R9	R4	R7
      0x04280F16,  //  0054  SUB	R10	R7	K22
      0x9428080A,  //  0055  GETIDX	R10	R4	R10
      0x1824120A,  //  0056  LE	R9	R9	R10
      0x78260002,  //  0057  JMPF	R9	#005B
      0x8C24010D,  //  0058  GETMET	R9	R0	K13
      0x582C0019,  //  0059  LDCONST	R11	K25
      0x7C240400,  //  005A  CALL	R9	2
      0x8C24031A,  //  005B  GETMET	R9	R1	K26
      0x582C001B,  //  005C  LDCONST	R11	K27
      0x78160001,  //  005D  JMPF	R5	#0060
      0x94300807,  //  005E  GETIDX	R12	R4	R7
      0x70020003,  //  005F  JMP		#0064
      0x543200FE,  //  0060  LDINT	R12	255
      0x08300E0C,  //  0061  MUL	R12	R7	R12
      0x04341116,  //  0062  SUB	R13	R8	K22
      0x0C30180D,  //  0063  DIV	R12	R12	R13
      0x94340607,  //  0064  GETIDX	R13	R3	R7
      0x2C341B1C,  //  0065  AND	R13	R13	K28
      0x7C240800,  //  0066  CALL	R9	4
      0x00180C09,  //  0067  ADD	R6	R6	R9
      0x001C0F16,  //  0068  ADD	R7	R7	K22
      0x7001FFE3,  //  0069  JMP		#004E
      0x8C24011D,  //  006A  GETMET	R9	R0	K29
      0x602C0018,  //  006B  GETGBL	R11	G24
      0x5830001E,  //  006C  LDCONST	R12	K30
      0x5C340400,  //  006D  MOVE	R13	R2
      0x5C380C00,  //  006E  MOVE	R14	R6
      0x7C2C0600,  //  006F  CALL	R11	3
      0x7C240400,  //  0070  CALL	R9	2
      0x8C24011F,  //  0071  GETMET	R9	R0	K31
      0x5C2C0400,  //  0072  MOVE	R11	R2
      0x8C300120,  //  0073  GETMET	R12	R0	K32
      0x58380021,  //  0074  LDCONST	R14	K33
      0x003C0522,  //  0075  ADD	R15	R2	K34
      0x7C300600,  //  0076  CALL	R12	3
      0x7C240600,  //  0077  CALL	R9	3
      0x80000000,  //  0078  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: brk
********************************************************************/
be_local_closure(class_DslTranspiler_brk,   /* name */
  be_nested_proto(
    8,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(brk),
    &be_const_str_solidified,
    ( &(const binstruction[20]) {  /* code */
      0x88080123,  //  0000  GETMBR	R2	R0	K35
      0x00080516,  //  0001  ADD	R2	R2	K22
      0x90024602,  //  0002  SETMBR	R0	K35	R2
      0x8C08011D,  //  0003  GETMET	R2	R0	K29
      0x60100018,  //  0004  GETGBL	R4	G24
      0x58140024,  //  0005  LDCONST	R5	K36
      0x88180123,  //  0006  GETMBR	R6	R0	K35
      0x5C1C0200,  //  0007  MOVE	R7	R1
      0x7C100600,  //  0008  CALL	R4	3
      0x7C080400,  //  0009  CALL	R2	2
      0x8C080125,  //  000A  GETMET	R2	R0	K37
      0x60100018,  //  000B  GETGBL	R4	G24
      0x58140026,  //  000C  LDCONST	R5	K38
      0x88180123,  //  000D  GETMBR	R6	R0	K35
      0x7C100400,  //  000E  CALL	R4	2
      0x7C080400,  //  000F  CALL	R2	2
      0x88080127,  //  0010  GETMBR	R2	R0	K39
      0x00080528,  //  0011  ADD	R2	R2	K40
      0x90024E02,  //  0012  SETMBR	R0	K39	R2
      0x80000000,  //  0013  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: asg
********************************************************************/
be_local_closure(class_DslTranspiler_asg,   /* name */
  be_nested_proto(
    16,                          /* nstack */
    2,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(asg),
    &be_const_str_solidified,
    ( &(const binstruction[169]) {  /* code */
      0x4C080000,  //  0000  LDNIL	R2
      0x880C0329,  //  0001  GETMBR	R3	R1	K41
      0x8810030C,  //  0002  GETMBR	R4	R1	K12
      0x4C140000,  //  0003  LDNIL	R5
      0x8C180107,  //  0004  GETMET	R6	R0	K7
      0x58200006,  //  0005  LDCONST	R8	K6
      0x7C180400,  //  0006  CALL	R6	2
      0x781A0009,  //  0007  JMPF	R6	#0012
      0x8C18012A,  //  0008  GETMET	R6	R0	K42
      0x8C20012B,  //  0009  GETMET	R8	R0	K43
      0x58280002,  //  000A  LDCONST	R10	K2
      0x7C200400,  //  000B  CALL	R8	2
      0x58240014,  //  000C  LDCONST	R9	K20
      0x7C180600,  //  000D  CALL	R6	3
      0x5C080C00,  //  000E  MOVE	R2	R6
      0x8C180104,  //  000F  GETMET	R6	R0	K4
      0x58200008,  //  0010  LDCONST	R8	K8
      0x7C180400,  //  0011  CALL	R6	2
      0x88180110,  //  0012  GETMBR	R6	R0	K16
      0x881C0109,  //  0013  GETMBR	R7	R0	K9
      0x54220003,  //  0014  LDINT	R8	4
      0x201C0E08,  //  0015  NE	R7	R7	R8
      0x741E0005,  //  0016  JMPT	R7	#001D
      0x201C0D05,  //  0017  NE	R7	R6	K5
      0x781E0006,  //  0018  JMPF	R7	#0020
      0x201C0D2C,  //  0019  NE	R7	R6	K44
      0x781E0004,  //  001A  JMPF	R7	#0020
      0x201C0D2D,  //  001B  NE	R7	R6	K45
      0x781E0002,  //  001C  JMPF	R7	#0020
      0x8C1C010D,  //  001D  GETMET	R7	R0	K13
      0x5824002E,  //  001E  LDCONST	R9	K46
      0x7C1C0400,  //  001F  CALL	R7	2
      0x8C1C0111,  //  0020  GETMET	R7	R0	K17
      0x7C1C0200,  //  0021  CALL	R7	1
      0x8C1C012B,  //  0022  GETMET	R7	R0	K43
      0x58240002,  //  0023  LDCONST	R9	K2
      0x7C1C0400,  //  0024  CALL	R7	2
      0x8820032F,  //  0025  GETMBR	R8	R1	K47
      0x74220002,  //  0026  JMPT	R8	#002A
      0x8C20010D,  //  0027  GETMET	R8	R0	K13
      0x58280030,  //  0028  LDCONST	R10	K48
      0x7C200400,  //  0029  CALL	R8	2
      0x1C200731,  //  002A  EQ	R8	R3	K49
      0x7822004B,  //  002B  JMPF	R8	#0078
      0x4C200000,  //  002C  LDNIL	R8
      0x1C200408,  //  002D  EQ	R8	R2	R8
      0x7822002C,  //  002E  JMPF	R8	#005C
      0x20200D05,  //  002F  NE	R8	R6	K5
      0x78220013,  //  0030  JMPF	R8	#0045
      0x8C200132,  //  0031  GETMET	R8	R0	K50
      0x5C280E00,  //  0032  MOVE	R10	R7
      0x7C200400,  //  0033  CALL	R8	2
      0x5C1C1000,  //  0034  MOVE	R7	R8
      0x1C200D2C,  //  0035  EQ	R8	R6	K44
      0x78220001,  //  0036  JMPF	R8	#0039
      0x58200002,  //  0037  LDCONST	R8	K2
      0x70020000,  //  0038  JMP		#003A
      0x58200016,  //  0039  LDCONST	R8	K22
      0x5C141000,  //  003A  MOVE	R5	R8
      0x8C20011D,  //  003B  GETMET	R8	R0	K29
      0x60280018,  //  003C  GETGBL	R10	G24
      0x582C0033,  //  003D  LDCONST	R11	K51
      0x5C300800,  //  003E  MOVE	R12	R4
      0x5C340800,  //  003F  MOVE	R13	R4
      0x88380F0C,  //  0040  GETMBR	R14	R7	K12
      0x5C3C0A00,  //  0041  MOVE	R15	R5
      0x7C280A00,  //  0042  CALL	R10	5
      0x7C200400,  //  0043  CALL	R8	2
      0x70020015,  //  0044  JMP		#005B
      0x88200F29,  //  0045  GETMBR	R8	R7	K41
      0x1C201134,  //  0046  EQ	R8	R8	K52
      0x78220008,  //  0047  JMPF	R8	#0051
      0x8C20011D,  //  0048  GETMET	R8	R0	K29
      0x60280018,  //  0049  GETGBL	R10	G24
      0x582C0035,  //  004A  LDCONST	R11	K53
      0x5C300800,  //  004B  MOVE	R12	R4
      0x88340F36,  //  004C  GETMBR	R13	R7	K54
      0x88380F37,  //  004D  GETMBR	R14	R7	K55
      0x7C280800,  //  004E  CALL	R10	4
      0x7C200400,  //  004F  CALL	R8	2
      0x70020009,  //  0050  JMP		#005B
      0x8C20011D,  //  0051  GETMET	R8	R0	K29
      0x60280018,  //  0052  GETGBL	R10	G24
      0x582C0038,  //  0053  LDCONST	R11	K56
      0x5C300800,  //  0054  MOVE	R12	R4
      0x8C340132,  //  0055  GETMET	R13	R0	K50
      0x5C3C0E00,  //  0056  MOVE	R15	R7
      0x7C340400,  //  0057  CALL	R13	2
      0x88341B0C,  //  0058  GETMBR	R13	R13	K12
      0x7C280600,  //  0059  CALL	R10	3
      0x7C200400,  //  005A  CALL	R8	2
      0x80001000,  //  005B  RET	0
      0x8C20012A,  //  005C  GETMET	R8	R0	K42
      0x5C280E00,  //  005D  MOVE	R10	R7
      0x582C0013,  //  005E  LDCONST	R11	K19
      0x7C200600,  //  005F  CALL	R8	3
      0x5C141000,  //  0060  MOVE	R5	R8
      0x1C200D05,  //  0061  EQ	R8	R6	K5
      0x78220008,  //  0062  JMPF	R8	#006C
      0x8C20011D,  //  0063  GETMET	R8	R0	K29
      0x60280018,  //  0064  GETGBL	R10	G24
      0x582C0039,  //  0065  LDCONST	R11	K57
      0x5C300800,  //  0066  MOVE	R12	R4
      0x5C340400,  //  0067  MOVE	R13	R2
      0x5C380A00,  //  0068  MOVE	R14	R5
      0x7C280800,  //  0069  CALL	R10	4
      0x7C200400,  //  006A  CALL	R8	2
      0x7002000A,  //  006B  JMP		#0077
      0x1C200D2D,  //  006C  EQ	R8	R6	K45
      0x78220000,  //  006D  JMPF	R8	#006F
      0x00167405,  //  006E  ADD	R5	K58	R5
      0x8C20011D,  //  006F  GETMET	R8	R0	K29
      0x60280018,  //  0070  GETGBL	R10	G24
      0x582C003B,  //  0071  LDCONST	R11	K59
      0x5C300800,  //  0072  MOVE	R12	R4
      0x5C340400,  //  0073  MOVE	R13	R2
      0x5C380A00,  //  0074  MOVE	R14	R5
      0x7C280800,  //  0075  CALL	R10	4
      0x7C200400,  //  0076  CALL	R8	2
      0x80001000,  //  0077  RET	0
      0x4C200000,  //  0078  LDNIL	R8
      0x20200408,  //  0079  NE	R8	R2	R8
      0x7822000A,  //  007A  JMPF	R8	#0086
      0x2020073C,  //  007B  NE	R8	R3	K60
      0x78220002,  //  007C  JMPF	R8	#0080
      0x8C20010D,  //  007D  GETMET	R8	R0	K13
      0x5828003D,  //  007E  LDCONST	R10	K61
      0x7C200400,  //  007F  CALL	R8	2
      0x60200018,  //  0080  GETGBL	R8	G24
      0x5824003E,  //  0081  LDCONST	R9	K62
      0x5C280400,  //  0082  MOVE	R10	R2
      0x7C200400,  //  0083  CALL	R8	2
      0x00100808,  //  0084  ADD	R4	R4	R8
      0x580C003F,  //  0085  LDCONST	R3	K63
      0x1C20073F,  //  0086  EQ	R8	R3	K63
      0x78220009,  //  0087  JMPF	R8	#0092
      0x8C200140,  //  0088  GETMET	R8	R0	K64
      0x88280341,  //  0089  GETMBR	R10	R1	K65
      0x882C0F41,  //  008A  GETMBR	R11	R7	K65
      0x7C200600,  //  008B  CALL	R8	3
      0x8C20012A,  //  008C  GETMET	R8	R0	K42
      0x5C280E00,  //  008D  MOVE	R10	R7
      0x582C0042,  //  008E  LDCONST	R11	K66
      0x7C200600,  //  008F  CALL	R8	3
      0x5C141000,  //  0090  MOVE	R5	R8
      0x7002000D,  //  0091  JMP		#00A0
      0x88200F29,  //  0092  GETMBR	R8	R7	K41
      0x1C201003,  //  0093  EQ	R8	R8	R3
      0x78220007,  //  0094  JMPF	R8	#009D
      0x1C200D05,  //  0095  EQ	R8	R6	K5
      0x78220005,  //  0096  JMPF	R8	#009D
      0x1C200743,  //  0097  EQ	R8	R3	K67
      0x74220001,  //  0098  JMPT	R8	#009B
      0x1C200721,  //  0099  EQ	R8	R3	K33
      0x78220001,  //  009A  JMPF	R8	#009D
      0x88140F0C,  //  009B  GETMBR	R5	R7	K12
      0x70020002,  //  009C  JMP		#00A0
      0x8C20010D,  //  009D  GETMET	R8	R0	K13
      0x58280044,  //  009E  LDCONST	R10	K68
      0x7C200400,  //  009F  CALL	R8	2
      0x8C20011D,  //  00A0  GETMET	R8	R0	K29
      0x60280018,  //  00A1  GETGBL	R10	G24
      0x582C0045,  //  00A2  LDCONST	R11	K69
      0x5C300800,  //  00A3  MOVE	R12	R4
      0x5C340C00,  //  00A4  MOVE	R13	R6
      0x5C380A00,  //  00A5  MOVE	R14	R5
      0x7C280800,  //  00A6  CALL	R10	4
      0x7C200400,  //  00A7  CALL	R8	2
      0x80000000,  //  00A8  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: blk
********************************************************************/
be_local_closure(class_DslTranspiler_blk,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(blk),
    &be_const_str_solidified,
    ( &(const binstruction[24]) {  /* code */
      0x6004000C,  //  0000  GETGBL	R1	G12
      0x88080146,  //  0001  GETMBR	R2	R0	K70
      0x7C040200,  //  0002  CALL	R1	1
      0x88080147,  //  0003  GETMBR	R2	R0	K71
      0x880C0148,  //  0004  GETMBR	R3	R0	K72
      0x000C0716,  //  0005  ADD	R3	R3	K22
      0x90029003,  //  0006  SETMBR	R0	K72	R3
      0x8C0C0107,  //  0007  GETMET	R3	R0	K7
      0x58140049,  //  0008  LDCONST	R5	K73
      0x7C0C0400,  //  0009  CALL	R3	2
      0x740E0004,  //  000A  JMPT	R3	#0010
      0x880C0147,  //  000B  GETMBR	R3	R0	K71
      0x90029403,  //  000C  SETMBR	R0	K74	R3
      0x8C0C014B,  //  000D  GETMET	R3	R0	K75
      0x7C0C0200,  //  000E  CALL	R3	1
      0x7001FFF6,  //  000F  JMP		#0007
      0x880C0148,  //  0010  GETMBR	R3	R0	K72
      0x040C0716,  //  0011  SUB	R3	R3	K22
      0x90029003,  //  0012  SETMBR	R0	K72	R3
      0x8C0C014C,  //  0013  GETMET	R3	R0	K76
      0x5C140200,  //  0014  MOVE	R5	R1
      0x7C0C0400,  //  0015  CALL	R3	2
      0x90028E02,  //  0016  SETMBR	R0	K71	R2
      0x80000000,  //  0017  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: sq
********************************************************************/
be_local_closure(class_DslTranspiler_sq,   /* name */
  be_nested_proto(
    7,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(sq),
    &be_const_str_solidified,
    ( &(const binstruction[31]) {  /* code */
      0x90029A02,  //  0000  SETMBR	R0	K77	R2
      0x90024702,  //  0001  SETMBR	R0	K35	K2
      0x90029D02,  //  0002  SETMBR	R0	K78	K2
      0x8C10011D,  //  0003  GETMET	R4	R0	K29
      0x58180003,  //  0004  LDCONST	R6	K3
      0x7C100400,  //  0005  CALL	R4	2
      0x8C10014F,  //  0006  GETMET	R4	R0	K79
      0x00180350,  //  0007  ADD	R6	R1	K80
      0x7C100400,  //  0008  CALL	R4	2
      0x8C10014F,  //  0009  GETMET	R4	R0	K79
      0x58180051,  //  000A  LDCONST	R6	K81
      0x7C100400,  //  000B  CALL	R4	2
      0x8C100104,  //  000C  GETMET	R4	R0	K4
      0x58180052,  //  000D  LDCONST	R6	K82
      0x7C100400,  //  000E  CALL	R4	2
      0x8C100153,  //  000F  GETMET	R4	R0	K83
      0x7C100200,  //  0010  CALL	R4	1
      0x8C10011D,  //  0011  GETMET	R4	R0	K29
      0x780E0001,  //  0012  JMPF	R3	#0015
      0x58180054,  //  0013  LDCONST	R6	K84
      0x70020000,  //  0014  JMP		#0016
      0x58180055,  //  0015  LDCONST	R6	K85
      0x7C100400,  //  0016  CALL	R4	2
      0x8C100125,  //  0017  GETMET	R4	R0	K37
      0x58180056,  //  0018  LDCONST	R6	K86
      0x7C100400,  //  0019  CALL	R4	2
      0x8C100125,  //  001A  GETMET	R4	R0	K37
      0x58180057,  //  001B  LDCONST	R6	K87
      0x7C100400,  //  001C  CALL	R4	2
      0x90029B02,  //  001D  SETMBR	R0	K77	K2
      0x80000000,  //  001E  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: run
********************************************************************/
be_local_closure(class_DslTranspiler_run,   /* name */
  be_nested_proto(
    12,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(run),
    &be_const_str_solidified,
    ( &(const binstruction[168]) {  /* code */
      0xA4060000,  //  0000  IMPORT	R1	K0
      0x8C08011D,  //  0001  GETMET	R2	R0	K29
      0x8C100359,  //  0002  GETMET	R4	R1	K89
      0x8818015A,  //  0003  GETMBR	R6	R0	K90
      0x581C005B,  //  0004  LDCONST	R7	K91
      0x5820005C,  //  0005  LDCONST	R8	K92
      0x7C100800,  //  0006  CALL	R4	4
      0x0012B004,  //  0007  ADD	R4	K88	R4
      0x7C080400,  //  0008  CALL	R2	2
      0x8C08011D,  //  0009  GETMET	R2	R0	K29
      0x5810005D,  //  000A  LDCONST	R4	K93
      0x7C080400,  //  000B  CALL	R2	2
      0x8C08011D,  //  000C  GETMET	R2	R0	K29
      0x5810005E,  //  000D  LDCONST	R4	K94
      0x7C080400,  //  000E  CALL	R2	2
      0x88080109,  //  000F  GETMBR	R2	R0	K9
      0x20080502,  //  0010  NE	R2	R2	K2
      0x780A0090,  //  0011  JMPF	R2	#00A3
      0x8C080101,  //  0012  GETMET	R2	R0	K1
      0x7C080200,  //  0013  CALL	R2	1
      0x4C0C0000,  //  0014  LDNIL	R3
      0x4C100000,  //  0015  LDNIL	R4
      0x1C14055F,  //  0016  EQ	R5	R2	K95
      0x78160002,  //  0017  JMPF	R5	#001B
      0x8C140160,  //  0018  GETMET	R5	R0	K96
      0x7C140200,  //  0019  CALL	R5	1
      0x70020086,  //  001A  JMP		#00A2
      0x1C140561,  //  001B  EQ	R5	R2	K97
      0x78160002,  //  001C  JMPF	R5	#0020
      0x8C140161,  //  001D  GETMET	R5	R0	K97
      0x7C140200,  //  001E  CALL	R5	1
      0x70020081,  //  001F  JMP		#00A2
      0x1C140562,  //  0020  EQ	R5	R2	K98
      0x78160017,  //  0021  JMPF	R5	#003A
      0x8C140101,  //  0022  GETMET	R5	R0	K1
      0x7C140200,  //  0023  CALL	R5	1
      0x5C0C0A00,  //  0024  MOVE	R3	R5
      0x8C140163,  //  0025  GETMET	R5	R0	K99
      0x5C1C0600,  //  0026  MOVE	R7	R3
      0x7C140400,  //  0027  CALL	R5	2
      0x8C140164,  //  0028  GETMET	R5	R0	K100
      0x601C0018,  //  0029  GETGBL	R7	G24
      0x58200065,  //  002A  LDCONST	R8	K101
      0x5C240600,  //  002B  MOVE	R9	R3
      0x7C1C0400,  //  002C  CALL	R7	2
      0x58200066,  //  002D  LDCONST	R8	K102
      0x8C240107,  //  002E  GETMET	R9	R0	K7
      0x582C0067,  //  002F  LDCONST	R11	K103
      0x7C240400,  //  0030  CALL	R9	2
      0x7C140800,  //  0031  CALL	R5	4
      0x8C14011F,  //  0032  GETMET	R5	R0	K31
      0x5C1C0600,  //  0033  MOVE	R7	R3
      0x8C200120,  //  0034  GETMET	R8	R0	K32
      0x58280068,  //  0035  LDCONST	R10	K104
      0x002C0722,  //  0036  ADD	R11	R3	K34
      0x7C200600,  //  0037  CALL	R8	3
      0x7C140600,  //  0038  CALL	R5	3
      0x70020067,  //  0039  JMP		#00A2
      0x1C140569,  //  003A  EQ	R5	R2	K105
      0x78160015,  //  003B  JMPF	R5	#0052
      0x8C140101,  //  003C  GETMET	R5	R0	K1
      0x7C140200,  //  003D  CALL	R5	1
      0x5C0C0A00,  //  003E  MOVE	R3	R5
      0x88140109,  //  003F  GETMBR	R5	R0	K9
      0x20140B66,  //  0040  NE	R5	R5	K102
      0x78160002,  //  0041  JMPF	R5	#0045
      0x8C14010D,  //  0042  GETMET	R5	R0	K13
      0x581C006A,  //  0043  LDCONST	R7	K106
      0x7C140400,  //  0044  CALL	R5	2
      0x88100110,  //  0045  GETMBR	R4	R0	K16
      0x8C140111,  //  0046  GETMET	R5	R0	K17
      0x7C140200,  //  0047  CALL	R5	1
      0x8C140164,  //  0048  GETMET	R5	R0	K100
      0x601C0018,  //  0049  GETGBL	R7	G24
      0x5820006B,  //  004A  LDCONST	R8	K107
      0x5C240600,  //  004B  MOVE	R9	R3
      0x5C280800,  //  004C  MOVE	R10	R4
      0x7C1C0600,  //  004D  CALL	R7	3
      0x54220003,  //  004E  LDINT	R8	4
      0x50240000,  //  004F  LDBOOL	R9	0	0
      0x7C140800,  //  0050  CALL	R5	4
      0x7002004F,  //  0051  JMP		#00A2
      0x1C14056C,  //  0052  EQ	R5	R2	K108
      0x7816001A,  //  0053  JMPF	R5	#006F
      0x8C14016D,  //  0054  GETMET	R5	R0	K109
      0x7C140200,  //  0055  CALL	R5	1
      0x5C100A00,  //  0056  MOVE	R4	R5
      0x6014000C,  //  0057  GETGBL	R5	G12
      0x5C180800,  //  0058  MOVE	R6	R4
      0x7C140200,  //  0059  CALL	R5	1
      0x74160002,  //  005A  JMPT	R5	#005E
      0x8C14010D,  //  005B  GETMET	R5	R0	K13
      0x581C006E,  //  005C  LDCONST	R7	K110
      0x7C140400,  //  005D  CALL	R5	2
      0x60140010,  //  005E  GETGBL	R5	G16
      0x5C180800,  //  005F  MOVE	R6	R4
      0x7C140200,  //  0060  CALL	R5	1
      0xA8020008,  //  0061  EXBLK	0	#006B
      0x5C180A00,  //  0062  MOVE	R6	R5
      0x7C180000,  //  0063  CALL	R6	0
      0x8C1C011D,  //  0064  GETMET	R7	R0	K29
      0x60240018,  //  0065  GETGBL	R9	G24
      0x5828006F,  //  0066  LDCONST	R10	K111
      0x5C2C0C00,  //  0067  MOVE	R11	R6
      0x7C240400,  //  0068  CALL	R9	2
      0x7C1C0400,  //  0069  CALL	R7	2
      0x7001FFF6,  //  006A  JMP		#0062
      0x58140070,  //  006B  LDCONST	R5	K112
      0xAC140200,  //  006C  CATCH	R5	1	0
      0xB0080000,  //  006D  RAISE	2	R0	R0
      0x70020032,  //  006E  JMP		#00A2
      0x1C140571,  //  006F  EQ	R5	R2	K113
      0x78160015,  //  0070  JMPF	R5	#0087
      0x8C140101,  //  0071  GETMET	R5	R0	K1
      0x7C140200,  //  0072  CALL	R5	1
      0x5C0C0A00,  //  0073  MOVE	R3	R5
      0x8C140104,  //  0074  GETMET	R5	R0	K4
      0x581C0005,  //  0075  LDCONST	R7	K5
      0x7C140400,  //  0076  CALL	R5	2
      0x8C14012B,  //  0077  GETMET	R5	R0	K43
      0x581C0002,  //  0078  LDCONST	R7	K2
      0x7C140400,  //  0079  CALL	R5	2
      0x5C100A00,  //  007A  MOVE	R4	R5
      0x88140929,  //  007B  GETMBR	R5	R4	K41
      0x20140B43,  //  007C  NE	R5	R5	K67
      0x78160003,  //  007D  JMPF	R5	#0082
      0x8C140172,  //  007E  GETMET	R5	R0	K114
      0x5C1C0800,  //  007F  MOVE	R7	R4
      0x58200042,  //  0080  LDCONST	R8	K66
      0x7C140600,  //  0081  CALL	R5	3
      0x8C14011F,  //  0082  GETMET	R5	R0	K31
      0x5C1C0600,  //  0083  MOVE	R7	R3
      0x5C200800,  //  0084  MOVE	R8	R4
      0x7C140600,  //  0085  CALL	R5	3
      0x7002001A,  //  0086  JMP		#00A2
      0x1C140573,  //  0087  EQ	R5	R2	K115
      0x7816000A,  //  0088  JMPF	R5	#0094
      0x8C140101,  //  0089  GETMET	R5	R0	K1
      0x7C140200,  //  008A  CALL	R5	1
      0x5C0C0A00,  //  008B  MOVE	R3	R5
      0x8C14011F,  //  008C  GETMET	R5	R0	K31
      0x5C1C0600,  //  008D  MOVE	R7	R3
      0x8C200120,  //  008E  GETMET	R8	R0	K32
      0x58280074,  //  008F  LDCONST	R10	K116
      0x5C2C0600,  //  0090  MOVE	R11	R3
      0x7C200600,  //  0091  CALL	R8	3
      0x7C140600,  //  0092  CALL	R5	3
      0x7002000D,  //  0093  JMP		#00A2
      0x1C140575,  //  0094  EQ	R5	R2	K117
      0x78160008,  //  0095  JMPF	R5	#009F
      0x88140109,  //  0096  GETMBR	R5	R0	K9
      0x1C140B66,  //  0097  EQ	R5	R5	K102
      0x78160005,  //  0098  JMPF	R5	#009F
      0x8C14011D,  //  0099  GETMET	R5	R0	K29
      0x881C0110,  //  009A  GETMBR	R7	R0	K16
      0x7C140400,  //  009B  CALL	R5	2
      0x8C140111,  //  009C  GETMET	R5	R0	K17
      0x7C140200,  //  009D  CALL	R5	1
      0x70020002,  //  009E  JMP		#00A2
      0x8C14010D,  //  009F  GETMET	R5	R0	K13
      0x001EEC02,  //  00A0  ADD	R7	K118	R2
      0x7C140400,  //  00A1  CALL	R5	2
      0x7001FF6B,  //  00A2  JMP		#000F
      0x88080177,  //  00A3  GETMBR	R2	R0	K119
      0x8C080578,  //  00A4  GETMET	R2	R2	K120
      0x5810005B,  //  00A5  LDCONST	R4	K91
      0x7C080400,  //  00A6  CALL	R2	2
      0x80040400,  //  00A7  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: anim
********************************************************************/
be_local_closure(class_DslTranspiler_anim,   /* name */
  be_nested_proto(
    19,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(anim),
    &be_const_str_solidified,
    ( &(const binstruction[301]) {  /* code */
      0x8C040101,  //  0000  GETMET	R1	R0	K1
      0x7C040200,  //  0001  CALL	R1	1
      0x4C080000,  //  0002  LDNIL	R2
      0x4C0C0000,  //  0003  LDNIL	R3
      0x4C100000,  //  0004  LDNIL	R4
      0x8C140107,  //  0005  GETMET	R5	R0	K7
      0x581C0005,  //  0006  LDCONST	R7	K5
      0x7C140400,  //  0007  CALL	R5	2
      0x78160036,  //  0008  JMPF	R5	#0040
      0x8C140179,  //  0009  GETMET	R5	R0	K121
      0x8C1C0101,  //  000A  GETMET	R7	R0	K1
      0x7C1C0200,  //  000B  CALL	R7	1
      0x7C140400,  //  000C  CALL	R5	2
      0x5C080A00,  //  000D  MOVE	R2	R5
      0x88140529,  //  000E  GETMBR	R5	R2	K41
      0x20140B7A,  //  000F  NE	R5	R5	K122
      0x78160002,  //  0010  JMPF	R5	#0014
      0x8C14010D,  //  0011  GETMET	R5	R0	K13
      0x581C006E,  //  0012  LDCONST	R7	K110
      0x7C140400,  //  0013  CALL	R5	2
      0x8C14011D,  //  0014  GETMET	R5	R0	K29
      0x601C0018,  //  0015  GETGBL	R7	G24
      0x5820007B,  //  0016  LDCONST	R8	K123
      0x5C240200,  //  0017  MOVE	R9	R1
      0x88280537,  //  0018  GETMBR	R10	R2	K55
      0x7C1C0600,  //  0019  CALL	R7	3
      0x7C140400,  //  001A  CALL	R5	2
      0x8C140104,  //  001B  GETMET	R5	R0	K4
      0x581C007C,  //  001C  LDCONST	R7	K124
      0x7C140400,  //  001D  CALL	R5	2
      0x8C140107,  //  001E  GETMET	R5	R0	K7
      0x581C007D,  //  001F  LDCONST	R7	K125
      0x7C140400,  //  0020  CALL	R5	2
      0x7416000F,  //  0021  JMPT	R5	#0032
      0x8C140120,  //  0022  GETMET	R5	R0	K32
      0x581C007A,  //  0023  LDCONST	R7	K122
      0x00200322,  //  0024  ADD	R8	R1	K34
      0x7C140600,  //  0025  CALL	R5	3
      0x5C100A00,  //  0026  MOVE	R4	R5
      0x88140536,  //  0027  GETMBR	R5	R2	K54
      0x90126C05,  //  0028  SETMBR	R4	K54	R5
      0x8C14017E,  //  0029  GETMET	R5	R0	K126
      0x8C1C017F,  //  002A  GETMET	R7	R0	K127
      0x5C240800,  //  002B  MOVE	R9	R4
      0x7C1C0400,  //  002C  CALL	R7	2
      0x7C140400,  //  002D  CALL	R5	2
      0x8C140107,  //  002E  GETMET	R5	R0	K7
      0x581C0017,  //  002F  LDCONST	R7	K23
      0x7C140400,  //  0030  CALL	R5	2
      0x7001FFEB,  //  0031  JMP		#001E
      0x8C140120,  //  0032  GETMET	R5	R0	K32
      0x581C007A,  //  0033  LDCONST	R7	K122
      0x00200322,  //  0034  ADD	R8	R1	K34
      0x7C140600,  //  0035  CALL	R5	3
      0x5C0C0A00,  //  0036  MOVE	R3	R5
      0x88140536,  //  0037  GETMBR	R5	R2	K54
      0x900E6C05,  //  0038  SETMBR	R3	K54	R5
      0x88140537,  //  0039  GETMBR	R5	R2	K55
      0x900E6E05,  //  003A  SETMBR	R3	K55	R5
      0x8C14011F,  //  003B  GETMET	R5	R0	K31
      0x5C1C0200,  //  003C  MOVE	R7	R1
      0x5C200600,  //  003D  MOVE	R8	R3
      0x7C140600,  //  003E  CALL	R5	3
      0x80000A00,  //  003F  RET	0
      0x8C140163,  //  0040  GETMET	R5	R0	K99
      0x5C1C0200,  //  0041  MOVE	R7	R1
      0x7C140400,  //  0042  CALL	R5	2
      0x60140013,  //  0043  GETGBL	R5	G19
      0x7C140000,  //  0044  CALL	R5	0
      0x60180012,  //  0045  GETGBL	R6	G18
      0x7C180000,  //  0046  CALL	R6	0
      0x601C0012,  //  0047  GETGBL	R7	G18
      0x7C1C0000,  //  0048  CALL	R7	0
      0x60200012,  //  0049  GETGBL	R8	G18
      0x7C200000,  //  004A  CALL	R8	0
      0x60240012,  //  004B  GETGBL	R9	G18
      0x7C240000,  //  004C  CALL	R9	0
      0x88280177,  //  004D  GETMBR	R10	R0	K119
      0x602C0013,  //  004E  GETGBL	R11	G19
      0x7C2C0000,  //  004F  CALL	R11	0
      0x9003000B,  //  0050  SETMBR	R0	K128	R11
      0x602C0012,  //  0051  GETGBL	R11	G18
      0x7C2C0000,  //  0052  CALL	R11	0
      0x90028C0B,  //  0053  SETMBR	R0	K70	R11
      0x602C0012,  //  0054  GETGBL	R11	G18
      0x7C2C0000,  //  0055  CALL	R11	0
      0x9003020B,  //  0056  SETMBR	R0	K129	R11
      0x90030408,  //  0057  SETMBR	R0	K130	R8
      0x602C0012,  //  0058  GETGBL	R11	G18
      0x7C2C0000,  //  0059  CALL	R11	0
      0x9003060B,  //  005A  SETMBR	R0	K131	R11
      0x90030902,  //  005B  SETMBR	R0	K132	K2
      0x90028F02,  //  005C  SETMBR	R0	K71	K2
      0x90030B02,  //  005D  SETMBR	R0	K133	K2
      0x90029102,  //  005E  SETMBR	R0	K72	K2
      0x8C2C0107,  //  005F  GETMET	R11	R0	K7
      0x5834007C,  //  0060  LDCONST	R13	K124
      0x7C2C0400,  //  0061  CALL	R11	2
      0x782E004E,  //  0062  JMPF	R11	#00B2
      0x8C2C0107,  //  0063  GETMET	R11	R0	K7
      0x5834007D,  //  0064  LDCONST	R13	K125
      0x7C2C0400,  //  0065  CALL	R11	2
      0x742E004A,  //  0066  JMPT	R11	#00B2
      0x8C2C0101,  //  0067  GETMET	R11	R0	K1
      0x7C2C0200,  //  0068  CALL	R11	1
      0x5C101600,  //  0069  MOVE	R4	R11
      0x8C2C0104,  //  006A  GETMET	R11	R0	K4
      0x58340005,  //  006B  LDCONST	R13	K5
      0x7C2C0400,  //  006C  CALL	R11	2
      0x8C2C012B,  //  006D  GETMET	R11	R0	K43
      0x58340002,  //  006E  LDCONST	R13	K2
      0x7C2C0400,  //  006F  CALL	R11	2
      0x5C0C1600,  //  0070  MOVE	R3	R11
      0x882C0729,  //  0071  GETMBR	R11	R3	K41
      0x20301743,  //  0072  NE	R12	R11	K67
      0x78320005,  //  0073  JMPF	R12	#007A
      0x20301721,  //  0074  NE	R12	R11	K33
      0x78320003,  //  0075  JMPF	R12	#007A
      0x8C300172,  //  0076  GETMET	R12	R0	K114
      0x5C380600,  //  0077  MOVE	R14	R3
      0x583C0042,  //  0078  LDCONST	R15	K66
      0x7C300600,  //  0079  CALL	R12	3
      0x8C300120,  //  007A  GETMET	R12	R0	K32
      0x5C381600,  //  007B  MOVE	R14	R11
      0x003C0922,  //  007C  ADD	R15	R4	K34
      0x88400741,  //  007D  GETMBR	R16	R3	K65
      0x7C300800,  //  007E  CALL	R12	4
      0x9814080C,  //  007F  SETIDX	R5	R4	R12
      0x8C300120,  //  0080  GETMET	R12	R0	K32
      0x5C381600,  //  0081  MOVE	R14	R11
      0x603C0018,  //  0082  GETGBL	R15	G24
      0x58400086,  //  0083  LDCONST	R16	K134
      0x5C440800,  //  0084  MOVE	R17	R4
      0x7C3C0400,  //  0085  CALL	R15	2
      0x88400741,  //  0086  GETMBR	R16	R3	K65
      0x7C300800,  //  0087  CALL	R12	4
      0x5C081800,  //  0088  MOVE	R2	R12
      0x50300200,  //  0089  LDBOOL	R12	1	0
      0x900A5E0C,  //  008A  SETMBR	R2	K47	R12
      0x8C300187,  //  008B  GETMET	R12	R0	K135
      0x5C380800,  //  008C  MOVE	R14	R4
      0x5C3C0400,  //  008D  MOVE	R15	R2
      0x7C300600,  //  008E  CALL	R12	3
      0x88300181,  //  008F  GETMBR	R12	R0	K129
      0x8C30190F,  //  0090  GETMET	R12	R12	K15
      0x00380922,  //  0091  ADD	R14	R4	K34
      0x7C300400,  //  0092  CALL	R12	2
      0x8C300F0F,  //  0093  GETMET	R12	R7	K15
      0x8838050C,  //  0094  GETMBR	R14	R2	K12
      0x00381D88,  //  0095  ADD	R14	R14	K136
      0x1C3C173F,  //  0096  EQ	R15	R11	K63
      0x783E0003,  //  0097  JMPF	R15	#009C
      0x8C3C0189,  //  0098  GETMET	R15	R0	K137
      0x5C440600,  //  0099  MOVE	R17	R3
      0x7C3C0400,  //  009A  CALL	R15	2
      0x70020000,  //  009B  JMP		#009D
      0x883C070C,  //  009C  GETMBR	R15	R3	K12
      0x00381C0F,  //  009D  ADD	R14	R14	R15
      0x7C300400,  //  009E  CALL	R12	2
      0x8C300D0F,  //  009F  GETMET	R12	R6	K15
      0x0038098A,  //  00A0  ADD	R14	R4	K138
      0x1C3C173F,  //  00A1  EQ	R15	R11	K63
      0x783E0007,  //  00A2  JMPF	R15	#00AB
      0x883C0741,  //  00A3  GETMBR	R15	R3	K65
      0x4C400000,  //  00A4  LDNIL	R16
      0x203C1E10,  //  00A5  NE	R15	R15	R16
      0x783E0001,  //  00A6  JMPF	R15	#00A9
      0x883C0741,  //  00A7  GETMBR	R15	R3	K65
      0x70020000,  //  00A8  JMP		#00AA
      0x583C0014,  //  00A9  LDCONST	R15	K20
      0x70020000,  //  00AA  JMP		#00AC
      0x5C3C1600,  //  00AB  MOVE	R15	R11
      0x00381C0F,  //  00AC  ADD	R14	R14	R15
      0x7C300400,  //  00AD  CALL	R12	2
      0x8C300107,  //  00AE  GETMET	R12	R0	K7
      0x58380017,  //  00AF  LDCONST	R14	K23
      0x7C300400,  //  00B0  CALL	R12	2
      0x7001FFB0,  //  00B1  JMP		#0063
      0x8C2C0104,  //  00B2  GETMET	R11	R0	K4
      0x58340052,  //  00B3  LDCONST	R13	K82
      0x7C2C0400,  //  00B4  CALL	R11	2
      0x9002EE09,  //  00B5  SETMBR	R0	K119	R9
      0x90029B16,  //  00B6  SETMBR	R0	K77	K22
      0x8C2C018B,  //  00B7  GETMET	R11	R0	K139
      0x7C2C0200,  //  00B8  CALL	R11	1
      0x9002EE0A,  //  00B9  SETMBR	R0	K119	R10
      0x90029B02,  //  00BA  SETMBR	R0	K77	K2
      0x4C2C0000,  //  00BB  LDNIL	R11
      0x9003000B,  //  00BC  SETMBR	R0	K128	R11
      0x002C038C,  //  00BD  ADD	R11	R1	K140
      0x8C30011D,  //  00BE  GETMET	R12	R0	K29
      0x58380003,  //  00BF  LDCONST	R14	K3
      0x7C300400,  //  00C0  CALL	R12	2
      0x8C30014F,  //  00C1  GETMET	R12	R0	K79
      0x60380018,  //  00C2  GETGBL	R14	G24
      0x583C008D,  //  00C3  LDCONST	R15	K141
      0x5C401600,  //  00C4  MOVE	R16	R11
      0x7C380400,  //  00C5  CALL	R14	2
      0x7C300400,  //  00C6  CALL	R12	2
      0x6030000C,  //  00C7  GETGBL	R12	G12
      0x88340181,  //  00C8  GETMBR	R13	R0	K129
      0x7C300200,  //  00C9  CALL	R12	1
      0x78320006,  //  00CA  JMPF	R12	#00D2
      0x8C30011D,  //  00CB  GETMET	R12	R0	K29
      0x88380181,  //  00CC  GETMBR	R14	R0	K129
      0x8C381D78,  //  00CD  GETMET	R14	R14	K120
      0x58400017,  //  00CE  LDCONST	R16	K23
      0x7C380400,  //  00CF  CALL	R14	2
      0x003B1C0E,  //  00D0  ADD	R14	K142	R14
      0x7C300400,  //  00D1  CALL	R12	2
      0x6030000C,  //  00D2  GETGBL	R12	G12
      0x5C340C00,  //  00D3  MOVE	R13	R6
      0x7C300200,  //  00D4  CALL	R12	1
      0x78320010,  //  00D5  JMPF	R12	#00E7
      0x8C30011D,  //  00D6  GETMET	R12	R0	K29
      0x60380018,  //  00D7  GETGBL	R14	G24
      0x583C008F,  //  00D8  LDCONST	R15	K143
      0x8C400D78,  //  00D9  GETMET	R16	R6	K120
      0x58480017,  //  00DA  LDCONST	R18	K23
      0x7C400400,  //  00DB  CALL	R16	2
      0x7C380400,  //  00DC  CALL	R14	2
      0x7C300400,  //  00DD  CALL	R12	2
      0x8C30014F,  //  00DE  GETMET	R12	R0	K79
      0x58380090,  //  00DF  LDCONST	R14	K144
      0x7C300400,  //  00E0  CALL	R12	2
      0x8C300191,  //  00E1  GETMET	R12	R0	K145
      0x5C380E00,  //  00E2  MOVE	R14	R7
      0x7C300400,  //  00E3  CALL	R12	2
      0x8C300125,  //  00E4  GETMET	R12	R0	K37
      0x58380056,  //  00E5  LDCONST	R14	K86
      0x7C300400,  //  00E6  CALL	R12	2
      0x6030000C,  //  00E7  GETGBL	R12	G12
      0x5C341000,  //  00E8  MOVE	R13	R8
      0x7C300200,  //  00E9  CALL	R12	1
      0x78320008,  //  00EA  JMPF	R12	#00F4
      0x8C30014F,  //  00EB  GETMET	R12	R0	K79
      0x58380092,  //  00EC  LDCONST	R14	K146
      0x7C300400,  //  00ED  CALL	R12	2
      0x8C300191,  //  00EE  GETMET	R12	R0	K145
      0x5C381000,  //  00EF  MOVE	R14	R8
      0x7C300400,  //  00F0  CALL	R12	2
      0x8C300125,  //  00F1  GETMET	R12	R0	K37
      0x58380056,  //  00F2  LDCONST	R14	K86
      0x7C300400,  //  00F3  CALL	R12	2
      0x6030000C,  //  00F4  GETGBL	R12	G12
      0x88340183,  //  00F5  GETMBR	R13	R0	K131
      0x7C300200,  //  00F6  CALL	R12	1
      0x78320008,  //  00F7  JMPF	R12	#0101
      0x8C30014F,  //  00F8  GETMET	R12	R0	K79
      0x58380093,  //  00F9  LDCONST	R14	K147
      0x7C300400,  //  00FA  CALL	R12	2
      0x8C300191,  //  00FB  GETMET	R12	R0	K145
      0x88380183,  //  00FC  GETMBR	R14	R0	K131
      0x7C300400,  //  00FD  CALL	R12	2
      0x8C300125,  //  00FE  GETMET	R12	R0	K37
      0x58380056,  //  00FF  LDCONST	R14	K86
      0x7C300400,  //  0100  CALL	R12	2
      0x8C30014F,  //  0101  GETMET	R12	R0	K79
      0x58380094,  //  0102  LDCONST	R14	K148
      0x7C300400,  //  0103  CALL	R12	2
      0x58300002,  //  0104  LDCONST	R12	K2
      0x88340184,  //  0105  GETMBR	R13	R0	K132
      0x1434180D,  //  0106  LT	R13	R12	R13
      0x78360008,  //  0107  JMPF	R13	#0111
      0x8C34011D,  //  0108  GETMET	R13	R0	K29
      0x603C0018,  //  0109  GETGBL	R15	G24
      0x58400095,  //  010A  LDCONST	R16	K149
      0x5C441800,  //  010B  MOVE	R17	R12
      0x5C481800,  //  010C  MOVE	R18	R12
      0x7C3C0600,  //  010D  CALL	R15	3
      0x7C340400,  //  010E  CALL	R13	2
      0x00301916,  //  010F  ADD	R12	R12	K22
      0x7001FFF3,  //  0110  JMP		#0105
      0x8C340191,  //  0111  GETMET	R13	R0	K145
      0x5C3C1200,  //  0112  MOVE	R15	R9
      0x7C340400,  //  0113  CALL	R13	2
      0x8C340125,  //  0114  GETMET	R13	R0	K37
      0x583C0056,  //  0115  LDCONST	R15	K86
      0x7C340400,  //  0116  CALL	R13	2
      0x8C340125,  //  0117  GETMET	R13	R0	K37
      0x583C0056,  //  0118  LDCONST	R15	K86
      0x7C340400,  //  0119  CALL	R13	2
      0x8C34011D,  //  011A  GETMET	R13	R0	K29
      0x603C0018,  //  011B  GETGBL	R15	G24
      0x5840007B,  //  011C  LDCONST	R16	K123
      0x5C440200,  //  011D  MOVE	R17	R1
      0x5C481600,  //  011E  MOVE	R18	R11
      0x7C3C0600,  //  011F  CALL	R15	3
      0x7C340400,  //  0120  CALL	R13	2
      0x8C340120,  //  0121  GETMET	R13	R0	K32
      0x583C007A,  //  0122  LDCONST	R15	K122
      0x00400322,  //  0123  ADD	R16	R1	K34
      0x7C340600,  //  0124  CALL	R13	3
      0x5C0C1A00,  //  0125  MOVE	R3	R13
      0x900E6C05,  //  0126  SETMBR	R3	K54	R5
      0x900E6E0B,  //  0127  SETMBR	R3	K55	R11
      0x8C34011F,  //  0128  GETMET	R13	R0	K31
      0x5C3C0200,  //  0129  MOVE	R15	R1
      0x5C400600,  //  012A  MOVE	R16	R3
      0x7C340600,  //  012B  CALL	R13	3
      0x80000000,  //  012C  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: names
********************************************************************/
be_local_closure(class_DslTranspiler_names,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(names),
    &be_const_str_solidified,
    ( &(const binstruction[33]) {  /* code */
      0x60040012,  //  0000  GETGBL	R1	G18
      0x7C040000,  //  0001  CALL	R1	0
      0x4C080000,  //  0002  LDNIL	R2
      0x880C0109,  //  0003  GETMBR	R3	R0	K9
      0x1C0C0716,  //  0004  EQ	R3	R3	K22
      0x780E0019,  //  0005  JMPF	R3	#0020
      0x880C0196,  //  0006  GETMBR	R3	R0	K150
      0x8C0C0797,  //  0007  GETMET	R3	R3	K151
      0x88140110,  //  0008  GETMBR	R5	R0	K16
      0x7C0C0400,  //  0009  CALL	R3	2
      0x5C080600,  //  000A  MOVE	R2	R3
      0x4C0C0000,  //  000B  LDNIL	R3
      0x1C0C0403,  //  000C  EQ	R3	R2	R3
      0x740E0005,  //  000D  JMPT	R3	#0014
      0x880C0529,  //  000E  GETMBR	R3	R2	K41
      0x200C077A,  //  000F  NE	R3	R3	K122
      0x780E0003,  //  0010  JMPF	R3	#0015
      0x880C0529,  //  0011  GETMBR	R3	R2	K41
      0x200C0768,  //  0012  NE	R3	R3	K104
      0x780E0000,  //  0013  JMPF	R3	#0015
      0x7002000A,  //  0014  JMP		#0020
      0x8C0C030F,  //  0015  GETMET	R3	R1	K15
      0x8814050C,  //  0016  GETMBR	R5	R2	K12
      0x7C0C0400,  //  0017  CALL	R3	2
      0x8C0C0111,  //  0018  GETMET	R3	R0	K17
      0x7C0C0200,  //  0019  CALL	R3	1
      0x8C0C0107,  //  001A  GETMET	R3	R0	K7
      0x58140017,  //  001B  LDCONST	R5	K23
      0x7C0C0400,  //  001C  CALL	R3	2
      0x740E0000,  //  001D  JMPT	R3	#001F
      0x70020000,  //  001E  JMP		#0020
      0x7001FFE2,  //  001F  JMP		#0003
      0x80040200,  //  0020  RET	1	R1
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: stmt
********************************************************************/
be_local_closure(class_DslTranspiler_stmt,   /* name */
  be_nested_proto(
    17,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(stmt),
    &be_const_str_solidified,
    ( &(const binstruction[512]) {  /* code */
      0x8C040101,  //  0000  GETMET	R1	R0	K1
      0x7C040200,  //  0001  CALL	R1	1
      0x4C080000,  //  0002  LDNIL	R2
      0x4C0C0000,  //  0003  LDNIL	R3
      0x4C100000,  //  0004  LDNIL	R4
      0x4C140000,  //  0005  LDNIL	R5
      0x1C180398,  //  0006  EQ	R6	R1	K152
      0x781A0063,  //  0007  JMPF	R6	#006C
      0x8C18012B,  //  0008  GETMET	R6	R0	K43
      0x58200002,  //  0009  LDCONST	R8	K2
      0x7C180400,  //  000A  CALL	R6	2
      0x5C080C00,  //  000B  MOVE	R2	R6
      0x88180529,  //  000C  GETMBR	R6	R2	K41
      0x1C180D43,  //  000D  EQ	R6	R6	K67
      0x781A0005,  //  000E  JMPF	R6	#0015
      0x5C140400,  //  000F  MOVE	R5	R2
      0x8C180120,  //  0010  GETMET	R6	R0	K32
      0x58200099,  //  0011  LDCONST	R8	K153
      0x7C180400,  //  0012  CALL	R6	2
      0x5C080C00,  //  0013  MOVE	R2	R6
      0x900A6C05,  //  0014  SETMBR	R2	K54	R5
      0x88180529,  //  0015  GETMBR	R6	R2	K41
      0x20180D99,  //  0016  NE	R6	R6	K153
      0x741A0007,  //  0017  JMPT	R6	#0020
      0x88180536,  //  0018  GETMBR	R6	R2	K54
      0x88180D29,  //  0019  GETMBR	R6	R6	K41
      0x1C180D21,  //  001A  EQ	R6	R6	K33
      0x781A0006,  //  001B  JMPF	R6	#0023
      0x88180537,  //  001C  GETMBR	R6	R2	K55
      0x4C1C0000,  //  001D  LDNIL	R7
      0x1C180C07,  //  001E  EQ	R6	R6	R7
      0x781A0002,  //  001F  JMPF	R6	#0023
      0x8C18010D,  //  0020  GETMET	R6	R0	K13
      0x5820009A,  //  0021  LDCONST	R8	K154
      0x7C180400,  //  0022  CALL	R6	2
      0x60180012,  //  0023  GETGBL	R6	G18
      0x7C180000,  //  0024  CALL	R6	0
      0x881C0536,  //  0025  GETMBR	R7	R2	K54
      0x881C0F0C,  //  0026  GETMBR	R7	R7	K12
      0x401C0C07,  //  0027  CONNECT	R7	R6	R7
      0x881C050C,  //  0028  GETMBR	R7	R2	K12
      0x401C0C07,  //  0029  CONNECT	R7	R6	R7
      0x881C059B,  //  002A  GETMBR	R7	R2	K155
      0x4C200000,  //  002B  LDNIL	R8
      0x201C0E08,  //  002C  NE	R7	R7	R8
      0x781E0002,  //  002D  JMPF	R7	#0031
      0x881C059B,  //  002E  GETMBR	R7	R2	K155
      0x881C0F0C,  //  002F  GETMBR	R7	R7	K12
      0x70020000,  //  0030  JMP		#0032
      0x4C1C0000,  //  0031  LDNIL	R7
      0x401C0C07,  //  0032  CONNECT	R7	R6	R7
      0x8C1C0107,  //  0033  GETMET	R7	R0	K7
      0x5824009C,  //  0034  LDCONST	R9	K156
      0x7C1C0400,  //  0035  CALL	R7	2
      0x781E0001,  //  0036  JMPF	R7	#0039
      0x581C009D,  //  0037  LDCONST	R7	K157
      0x70020000,  //  0038  JMP		#003A
      0x4C1C0000,  //  0039  LDNIL	R7
      0x401C0C07,  //  003A  CONNECT	R7	R6	R7
      0x88140537,  //  003B  GETMBR	R5	R2	K55
      0x4C1C0000,  //  003C  LDNIL	R7
      0x1C1C0A07,  //  003D  EQ	R7	R5	R7
      0x781E0008,  //  003E  JMPF	R7	#0048
      0x541DFFFE,  //  003F  LDINT	R7	-1
      0x941C0C07,  //  0040  GETIDX	R7	R6	R7
      0x4C200000,  //  0041  LDNIL	R8
      0x1C1C0E08,  //  0042  EQ	R7	R7	R8
      0x781E0002,  //  0043  JMPF	R7	#0047
      0x8C1C0D4C,  //  0044  GETMET	R7	R6	K76
      0x7C1C0200,  //  0045  CALL	R7	1
      0x7001FFF7,  //  0046  JMP		#003F
      0x7002000C,  //  0047  JMP		#0055
      0x881C0B29,  //  0048  GETMBR	R7	R5	K41
      0x1C1C0F34,  //  0049  EQ	R7	R7	K52
      0x781E0006,  //  004A  JMPF	R7	#0052
      0x8C1C0D0F,  //  004B  GETMET	R7	R6	K15
      0x88240B36,  //  004C  GETMBR	R9	R5	K54
      0x7C1C0400,  //  004D  CALL	R7	2
      0x8C1C0D0F,  //  004E  GETMET	R7	R6	K15
      0x88240B37,  //  004F  GETMBR	R9	R5	K55
      0x7C1C0400,  //  0050  CALL	R7	2
      0x70020002,  //  0051  JMP		#0055
      0x8C1C0D0F,  //  0052  GETMET	R7	R6	K15
      0x88240B0C,  //  0053  GETMBR	R9	R5	K12
      0x7C1C0400,  //  0054  CALL	R7	2
      0x5810009E,  //  0055  LDCONST	R4	K158
      0x601C0010,  //  0056  GETGBL	R7	G16
      0x5C200C00,  //  0057  MOVE	R8	R6
      0x7C1C0200,  //  0058  CALL	R7	1
      0xA802000A,  //  0059  EXBLK	0	#0065
      0x5C200E00,  //  005A  MOVE	R8	R7
      0x7C200000,  //  005B  CALL	R8	0
      0x4C240000,  //  005C  LDNIL	R9
      0x1C241009,  //  005D  EQ	R9	R8	R9
      0x78260001,  //  005E  JMPF	R9	#0061
      0x5824009F,  //  005F  LDCONST	R9	K159
      0x70020000,  //  0060  JMP		#0062
      0x5C241000,  //  0061  MOVE	R9	R8
      0x00262E09,  //  0062  ADD	R9	K23	R9
      0x00100809,  //  0063  ADD	R4	R4	R9
      0x7001FFF4,  //  0064  JMP		#005A
      0x581C0070,  //  0065  LDCONST	R7	K112
      0xAC1C0200,  //  0066  CATCH	R7	1	0
      0xB0080000,  //  0067  RAISE	2	R0	R0
      0x8C1C011D,  //  0068  GETMET	R7	R0	K29
      0x0024097D,  //  0069  ADD	R9	R4	K125
      0x7C1C0400,  //  006A  CALL	R7	2
      0x70020192,  //  006B  JMP		#01FF
      0x1C180371,  //  006C  EQ	R6	R1	K113
      0x781A003B,  //  006D  JMPF	R6	#00AA
      0x8C180101,  //  006E  GETMET	R6	R0	K1
      0x7C180200,  //  006F  CALL	R6	1
      0x5C0C0C00,  //  0070  MOVE	R3	R6
      0x8C180104,  //  0071  GETMET	R6	R0	K4
      0x58200005,  //  0072  LDCONST	R8	K5
      0x7C180400,  //  0073  CALL	R6	2
      0x8C18012B,  //  0074  GETMET	R6	R0	K43
      0x58200002,  //  0075  LDCONST	R8	K2
      0x7C180400,  //  0076  CALL	R6	2
      0x5C080C00,  //  0077  MOVE	R2	R6
      0x88100529,  //  0078  GETMBR	R4	R2	K41
      0x1C18093F,  //  0079  EQ	R6	R4	K63
      0x741A0001,  //  007A  JMPT	R6	#007D
      0x1C180943,  //  007B  EQ	R6	R4	K67
      0x781A000F,  //  007C  JMPF	R6	#008D
      0x8C18011D,  //  007D  GETMET	R6	R0	K29
      0x60200018,  //  007E  GETGBL	R8	G24
      0x582400A0,  //  007F  LDCONST	R9	K160
      0x5C280600,  //  0080  MOVE	R10	R3
      0x882C050C,  //  0081  GETMBR	R11	R2	K12
      0x7C200600,  //  0082  CALL	R8	3
      0x7C180400,  //  0083  CALL	R6	2
      0x8C180120,  //  0084  GETMET	R6	R0	K32
      0x5C200800,  //  0085  MOVE	R8	R4
      0x00240722,  //  0086  ADD	R9	R3	K34
      0x88280541,  //  0087  GETMBR	R10	R2	K65
      0x7C180800,  //  0088  CALL	R6	4
      0x5C140C00,  //  0089  MOVE	R5	R6
      0x881805A1,  //  008A  GETMBR	R6	R2	K161
      0x90174206,  //  008B  SETMBR	R5	K161	R6
      0x70020017,  //  008C  JMP		#00A5
      0x1C180931,  //  008D  EQ	R6	R4	K49
      0x781A000C,  //  008E  JMPF	R6	#009C
      0x8C180120,  //  008F  GETMET	R6	R0	K32
      0x5C200800,  //  0090  MOVE	R8	R4
      0x8824050C,  //  0091  GETMBR	R9	R2	K12
      0x7C180600,  //  0092  CALL	R6	3
      0x5C140C00,  //  0093  MOVE	R5	R6
      0x881805A2,  //  0094  GETMBR	R6	R2	K162
      0x4C1C0000,  //  0095  LDNIL	R7
      0x20180C07,  //  0096  NE	R6	R6	R7
      0x781A0002,  //  0097  JMPF	R6	#009B
      0x881805A2,  //  0098  GETMBR	R6	R2	K162
      0x00180D16,  //  0099  ADD	R6	R6	K22
      0x90028E06,  //  009A  SETMBR	R0	K71	R6
      0x70020008,  //  009B  JMP		#00A5
      0x1C180934,  //  009C  EQ	R6	R4	K52
      0x741A0001,  //  009D  JMPT	R6	#00A0
      0x1C180921,  //  009E  EQ	R6	R4	K33
      0x781A0001,  //  009F  JMPF	R6	#00A2
      0x5C140400,  //  00A0  MOVE	R5	R2
      0x70020002,  //  00A1  JMP		#00A5
      0x8C18010D,  //  00A2  GETMET	R6	R0	K13
      0x582000A3,  //  00A3  LDCONST	R8	K163
      0x7C180400,  //  00A4  CALL	R6	2
      0x8C180187,  //  00A5  GETMET	R6	R0	K135
      0x5C200600,  //  00A6  MOVE	R8	R3
      0x5C240A00,  //  00A7  MOVE	R9	R5
      0x7C180600,  //  00A8  CALL	R6	3
      0x70020154,  //  00A9  JMP		#01FF
      0x1C1803A4,  //  00AA  EQ	R6	R1	K164
      0x781A007A,  //  00AB  JMPF	R6	#0127
      0x8C18012A,  //  00AC  GETMET	R6	R0	K42
      0x8C20012B,  //  00AD  GETMET	R8	R0	K43
      0x58280002,  //  00AE  LDCONST	R10	K2
      0x7C200400,  //  00AF  CALL	R8	2
      0x582400A5,  //  00B0  LDCONST	R9	K165
      0x7C180600,  //  00B1  CALL	R6	3
      0x5C100C00,  //  00B2  MOVE	R4	R6
      0x88180185,  //  00B3  GETMBR	R6	R0	K133
      0x601C0018,  //  00B4  GETGBL	R7	G24
      0x582000A6,  //  00B5  LDCONST	R8	K166
      0x5C240C00,  //  00B6  MOVE	R9	R6
      0x7C1C0400,  //  00B7  CALL	R7	2
      0x5C140E00,  //  00B8  MOVE	R5	R7
      0x881C0181,  //  00B9  GETMBR	R7	R0	K129
      0x8C1C0F0F,  //  00BA  GETMET	R7	R7	K15
      0x60240018,  //  00BB  GETGBL	R9	G24
      0x582800A7,  //  00BC  LDCONST	R10	K167
      0x5C2C0C00,  //  00BD  MOVE	R11	R6
      0x7C240400,  //  00BE  CALL	R9	2
      0x7C1C0400,  //  00BF  CALL	R7	2
      0x881C0185,  //  00C0  GETMBR	R7	R0	K133
      0x001C0F16,  //  00C1  ADD	R7	R7	K22
      0x90030A07,  //  00C2  SETMBR	R0	K133	R7
      0x881C0182,  //  00C3  GETMBR	R7	R0	K130
      0x8C1C0F0F,  //  00C4  GETMET	R7	R7	K15
      0x00240BA8,  //  00C5  ADD	R9	R5	K168
      0x7C1C0400,  //  00C6  CALL	R7	2
      0x8C1C014F,  //  00C7  GETMET	R7	R0	K79
      0x582400A9,  //  00C8  LDCONST	R9	K169
      0x7C1C0400,  //  00C9  CALL	R7	2
      0x8C1C011D,  //  00CA  GETMET	R7	R0	K29
      0x60240018,  //  00CB  GETGBL	R9	G24
      0x582800AA,  //  00CC  LDCONST	R10	K170
      0x5C2C0C00,  //  00CD  MOVE	R11	R6
      0x5C300800,  //  00CE  MOVE	R12	R4
      0x5C340C00,  //  00CF  MOVE	R13	R6
      0x5C380C00,  //  00D0  MOVE	R14	R6
      0x7C240A00,  //  00D1  CALL	R9	5
      0x7C1C0400,  //  00D2  CALL	R7	2
      0x8C1C014F,  //  00D3  GETMET	R7	R0	K79
      0x60240018,  //  00D4  GETGBL	R9	G24
      0x582800AB,  //  00D5  LDCONST	R10	K171
      0x5C2C0C00,  //  00D6  MOVE	R11	R6
      0x7C240400,  //  00D7  CALL	R9	2
      0x7C1C0400,  //  00D8  CALL	R7	2
      0x8C1C011D,  //  00D9  GETMET	R7	R0	K29
      0x60240018,  //  00DA  GETGBL	R9	G24
      0x582800AC,  //  00DB  LDCONST	R10	K172
      0x5C2C0C00,  //  00DC  MOVE	R11	R6
      0x7C240400,  //  00DD  CALL	R9	2
      0x7C1C0400,  //  00DE  CALL	R7	2
      0x8C1C011D,  //  00DF  GETMET	R7	R0	K29
      0x60240018,  //  00E0  GETGBL	R9	G24
      0x582800AD,  //  00E1  LDCONST	R10	K173
      0x5C2C0C00,  //  00E2  MOVE	R11	R6
      0x7C240400,  //  00E3  CALL	R9	2
      0x7C1C0400,  //  00E4  CALL	R7	2
      0x8C1C0125,  //  00E5  GETMET	R7	R0	K37
      0x58240056,  //  00E6  LDCONST	R9	K86
      0x7C1C0400,  //  00E7  CALL	R7	2
      0x8C1C014F,  //  00E8  GETMET	R7	R0	K79
      0x60240018,  //  00E9  GETGBL	R9	G24
      0x582800AE,  //  00EA  LDCONST	R10	K174
      0x5C2C0A00,  //  00EB  MOVE	R11	R5
      0x7C240400,  //  00EC  CALL	R9	2
      0x7C1C0400,  //  00ED  CALL	R7	2
      0x8C1C011D,  //  00EE  GETMET	R7	R0	K29
      0x60240018,  //  00EF  GETGBL	R9	G24
      0x582800AF,  //  00F0  LDCONST	R10	K175
      0x5C2C0A00,  //  00F1  MOVE	R11	R5
      0x5C300C00,  //  00F2  MOVE	R12	R6
      0x7C240600,  //  00F3  CALL	R9	3
      0x7C1C0400,  //  00F4  CALL	R7	2
      0x8C1C0125,  //  00F5  GETMET	R7	R0	K37
      0x58240056,  //  00F6  LDCONST	R9	K86
      0x7C1C0400,  //  00F7  CALL	R7	2
      0x8C1C014F,  //  00F8  GETMET	R7	R0	K79
      0x60240018,  //  00F9  GETGBL	R9	G24
      0x582800B0,  //  00FA  LDCONST	R10	K176
      0x5C2C0A00,  //  00FB  MOVE	R11	R5
      0x5C300C00,  //  00FC  MOVE	R12	R6
      0x5C340C00,  //  00FD  MOVE	R13	R6
      0x5C380C00,  //  00FE  MOVE	R14	R6
      0x7C240A00,  //  00FF  CALL	R9	5
      0x7C1C0400,  //  0100  CALL	R7	2
      0x8C1C011D,  //  0101  GETMET	R7	R0	K29
      0x60240018,  //  0102  GETGBL	R9	G24
      0x582800B1,  //  0103  LDCONST	R10	K177
      0x5C2C0A00,  //  0104  MOVE	R11	R5
      0x5C300C00,  //  0105  MOVE	R12	R6
      0x7C240600,  //  0106  CALL	R9	3
      0x7C1C0400,  //  0107  CALL	R7	2
      0x8C1C011D,  //  0108  GETMET	R7	R0	K29
      0x60240018,  //  0109  GETGBL	R9	G24
      0x582800B2,  //  010A  LDCONST	R10	K178
      0x5C2C0C00,  //  010B  MOVE	R11	R6
      0x7C240400,  //  010C  CALL	R9	2
      0x7C1C0400,  //  010D  CALL	R7	2
      0x8C1C0104,  //  010E  GETMET	R7	R0	K4
      0x58240052,  //  010F  LDCONST	R9	K82
      0x7C1C0400,  //  0110  CALL	R7	2
      0x8C1C018B,  //  0111  GETMET	R7	R0	K139
      0x7C1C0200,  //  0112  CALL	R7	1
      0x8C1C0125,  //  0113  GETMET	R7	R0	K37
      0x58240056,  //  0114  LDCONST	R9	K86
      0x7C1C0400,  //  0115  CALL	R7	2
      0x8C1C014F,  //  0116  GETMET	R7	R0	K79
      0x60240018,  //  0117  GETGBL	R9	G24
      0x582800B3,  //  0118  LDCONST	R10	K179
      0x5C2C0A00,  //  0119  MOVE	R11	R5
      0x5C300C00,  //  011A  MOVE	R12	R6
      0x7C240600,  //  011B  CALL	R9	3
      0x7C1C0400,  //  011C  CALL	R7	2
      0x8C1C011D,  //  011D  GETMET	R7	R0	K29
      0x00240BB4,  //  011E  ADD	R9	R5	K180
      0x7C1C0400,  //  011F  CALL	R7	2
      0x8C1C0125,  //  0120  GETMET	R7	R0	K37
      0x58240056,  //  0121  LDCONST	R9	K86
      0x7C1C0400,  //  0122  CALL	R7	2
      0x8C1C0125,  //  0123  GETMET	R7	R0	K37
      0x58240056,  //  0124  LDCONST	R9	K86
      0x7C1C0400,  //  0125  CALL	R7	2
      0x700200D7,  //  0126  JMP		#01FF
      0x1C1803B5,  //  0127  EQ	R6	R1	K181
      0x781A0002,  //  0128  JMPF	R6	#012C
      0x8C1801B6,  //  0129  GETMET	R6	R0	K182
      0x7C180200,  //  012A  CALL	R6	1
      0x700200D2,  //  012B  JMP		#01FF
      0x1C1803B7,  //  012C  EQ	R6	R1	K183
      0x781A003D,  //  012D  JMPF	R6	#016C
      0x8C180101,  //  012E  GETMET	R6	R0	K1
      0x7C180200,  //  012F  CALL	R6	1
      0x5C0C0C00,  //  0130  MOVE	R3	R6
      0x8C180104,  //  0131  GETMET	R6	R0	K4
      0x582000B8,  //  0132  LDCONST	R8	K184
      0x7C180400,  //  0133  CALL	R6	2
      0x8C18014F,  //  0134  GETMET	R6	R0	K79
      0x582000A9,  //  0135  LDCONST	R8	K169
      0x7C180400,  //  0136  CALL	R6	2
      0x8C18011D,  //  0137  GETMET	R6	R0	K29
      0x60200018,  //  0138  GETGBL	R8	G24
      0x582400B9,  //  0139  LDCONST	R9	K185
      0x5C280600,  //  013A  MOVE	R10	R3
      0x5C2C0600,  //  013B  MOVE	R11	R3
      0x8C30012A,  //  013C  GETMET	R12	R0	K42
      0x8C38012B,  //  013D  GETMET	R14	R0	K43
      0x58400002,  //  013E  LDCONST	R16	K2
      0x7C380400,  //  013F  CALL	R14	2
      0x583C0014,  //  0140  LDCONST	R15	K20
      0x7C300600,  //  0141  CALL	R12	3
      0x7C200800,  //  0142  CALL	R8	4
      0x7C180400,  //  0143  CALL	R6	2
      0x8C18014F,  //  0144  GETMET	R6	R0	K79
      0x60200018,  //  0145  GETGBL	R8	G24
      0x582400BA,  //  0146  LDCONST	R9	K186
      0x5C280600,  //  0147  MOVE	R10	R3
      0x5C2C0600,  //  0148  MOVE	R11	R3
      0x7C200600,  //  0149  CALL	R8	3
      0x7C180400,  //  014A  CALL	R6	2
      0x6018000C,  //  014B  GETGBL	R6	G12
      0x881C0146,  //  014C  GETMBR	R7	R0	K70
      0x7C180200,  //  014D  CALL	R6	1
      0x5C140C00,  //  014E  MOVE	R5	R6
      0x8C180187,  //  014F  GETMET	R6	R0	K135
      0x5C200600,  //  0150  MOVE	R8	R3
      0x8C240120,  //  0151  GETMET	R9	R0	K32
      0x582C003F,  //  0152  LDCONST	R11	K63
      0x00300722,  //  0153  ADD	R12	R3	K34
      0x58340014,  //  0154  LDCONST	R13	K20
      0x7C240800,  //  0155  CALL	R9	4
      0x7C180600,  //  0156  CALL	R6	3
      0x8C180104,  //  0157  GETMET	R6	R0	K4
      0x58200052,  //  0158  LDCONST	R8	K82
      0x7C180400,  //  0159  CALL	R6	2
      0x8C18018B,  //  015A  GETMET	R6	R0	K139
      0x7C180200,  //  015B  CALL	R6	1
      0x8C18014C,  //  015C  GETMET	R6	R0	K76
      0x5C200A00,  //  015D  MOVE	R8	R5
      0x7C180400,  //  015E  CALL	R6	2
      0x8C18011D,  //  015F  GETMET	R6	R0	K29
      0x60200018,  //  0160  GETGBL	R8	G24
      0x582400BB,  //  0161  LDCONST	R9	K187
      0x5C280600,  //  0162  MOVE	R10	R3
      0x7C200400,  //  0163  CALL	R8	2
      0x7C180400,  //  0164  CALL	R6	2
      0x8C180125,  //  0165  GETMET	R6	R0	K37
      0x58200056,  //  0166  LDCONST	R8	K86
      0x7C180400,  //  0167  CALL	R6	2
      0x8C180125,  //  0168  GETMET	R6	R0	K37
      0x58200056,  //  0169  LDCONST	R8	K86
      0x7C180400,  //  016A  CALL	R6	2
      0x70020092,  //  016B  JMP		#01FF
      0x1C1803BC,  //  016C  EQ	R6	R1	K188
      0x741A0001,  //  016D  JMPT	R6	#0170
      0x1C1803BD,  //  016E  EQ	R6	R1	K189
      0x781A0089,  //  016F  JMPF	R6	#01FA
      0x88180148,  //  0170  GETMBR	R6	R0	K72
      0x24180D16,  //  0171  GT	R6	R6	K22
      0x781A0002,  //  0172  JMPF	R6	#0176
      0x8C18010D,  //  0173  GETMET	R6	R0	K13
      0x002003BE,  //  0174  ADD	R8	R1	K190
      0x7C180400,  //  0175  CALL	R6	2
      0x50180200,  //  0176  LDBOOL	R6	1	0
      0x781A0080,  //  0177  JMPF	R6	#01F9
      0x8C180101,  //  0178  GETMET	R6	R0	K1
      0x7C180200,  //  0179  CALL	R6	1
      0x5C0C0C00,  //  017A  MOVE	R3	R6
      0x60180018,  //  017B  GETGBL	R6	G24
      0x581C0086,  //  017C  LDCONST	R7	K134
      0x5C200600,  //  017D  MOVE	R8	R3
      0x7C180400,  //  017E  CALL	R6	2
      0x5C100C00,  //  017F  MOVE	R4	R6
      0x88180181,  //  0180  GETMBR	R6	R0	K129
      0x8C180D0F,  //  0181  GETMET	R6	R6	K15
      0x00200722,  //  0182  ADD	R8	R3	K34
      0x7C180400,  //  0183  CALL	R6	2
      0x1C1803BC,  //  0184  EQ	R6	R1	K188
      0x781A000D,  //  0185  JMPF	R6	#0194
      0x88180182,  //  0186  GETMBR	R6	R0	K130
      0x8C180D0F,  //  0187  GETMET	R6	R6	K15
      0x002009BF,  //  0188  ADD	R8	R4	K191
      0x7C180400,  //  0189  CALL	R6	2
      0x88180183,  //  018A  GETMBR	R6	R0	K131
      0x8C180D0F,  //  018B  GETMET	R6	R6	K15
      0x002009A8,  //  018C  ADD	R8	R4	K168
      0x7C180400,  //  018D  CALL	R6	2
      0x8C180120,  //  018E  GETMET	R6	R0	K32
      0x58200031,  //  018F  LDCONST	R8	K49
      0x5C240800,  //  0190  MOVE	R9	R4
      0x7C180600,  //  0191  CALL	R6	3
      0x5C140C00,  //  0192  MOVE	R5	R6
      0x70020058,  //  0193  JMP		#01ED
      0x88180177,  //  0194  GETMBR	R6	R0	K119
      0x4C1C0000,  //  0195  LDNIL	R7
      0x88200182,  //  0196  GETMBR	R8	R0	K130
      0x9002EE08,  //  0197  SETMBR	R0	K119	R8
      0x90029B0A,  //  0198  SETMBR	R0	K77	K10
      0x8C200107,  //  0199  GETMET	R8	R0	K7
      0x58280006,  //  019A  LDCONST	R10	K6
      0x7C200400,  //  019B  CALL	R8	2
      0x78220009,  //  019C  JMPF	R8	#01A7
      0x8C20012A,  //  019D  GETMET	R8	R0	K42
      0x8C28012B,  //  019E  GETMET	R10	R0	K43
      0x58300002,  //  019F  LDCONST	R12	K2
      0x7C280400,  //  01A0  CALL	R10	2
      0x582C0014,  //  01A1  LDCONST	R11	K20
      0x7C200600,  //  01A2  CALL	R8	3
      0x5C1C1000,  //  01A3  MOVE	R7	R8
      0x8C200104,  //  01A4  GETMET	R8	R0	K4
      0x58280008,  //  01A5  LDCONST	R10	K8
      0x7C200400,  //  01A6  CALL	R8	2
      0x8C200107,  //  01A7  GETMET	R8	R0	K7
      0x58280005,  //  01A8  LDCONST	R10	K5
      0x7C200400,  //  01A9  CALL	R8	2
      0x78220003,  //  01AA  JMPF	R8	#01AF
      0x8C20012B,  //  01AB  GETMET	R8	R0	K43
      0x58280002,  //  01AC  LDCONST	R10	K2
      0x7C200400,  //  01AD  CALL	R8	2
      0x70020003,  //  01AE  JMP		#01B3
      0x8C200120,  //  01AF  GETMET	R8	R0	K32
      0x5828003F,  //  01B0  LDCONST	R10	K63
      0x582C00C0,  //  01B1  LDCONST	R11	K192
      0x7C200600,  //  01B2  CALL	R8	3
      0x5C081000,  //  01B3  MOVE	R2	R8
      0x9002EE06,  //  01B4  SETMBR	R0	K119	R6
      0x90029B16,  //  01B5  SETMBR	R0	K77	K22
      0x88200529,  //  01B6  GETMBR	R8	R2	K41
      0x20201143,  //  01B7  NE	R8	R8	K67
      0x74220002,  //  01B8  JMPT	R8	#01BC
      0x4C200000,  //  01B9  LDNIL	R8
      0x20200E08,  //  01BA  NE	R8	R7	R8
      0x78220003,  //  01BB  JMPF	R8	#01C0
      0x8C200172,  //  01BC  GETMET	R8	R0	K114
      0x5C280400,  //  01BD  MOVE	R10	R2
      0x582C0042,  //  01BE  LDCONST	R11	K66
      0x7C200600,  //  01BF  CALL	R8	3
      0x8C200120,  //  01C0  GETMET	R8	R0	K32
      0x4C280000,  //  01C1  LDNIL	R10
      0x20280E0A,  //  01C2  NE	R10	R7	R10
      0x782A0001,  //  01C3  JMPF	R10	#01C6
      0x5828003C,  //  01C4  LDCONST	R10	K60
      0x70020000,  //  01C5  JMP		#01C7
      0x88280529,  //  01C6  GETMBR	R10	R2	K41
      0x5C2C0800,  //  01C7  MOVE	R11	R4
      0x88300541,  //  01C8  GETMBR	R12	R2	K65
      0x7C200800,  //  01C9  CALL	R8	4
      0x5C141000,  //  01CA  MOVE	R5	R8
      0x88200529,  //  01CB  GETMBR	R8	R2	K41
      0x1C20113F,  //  01CC  EQ	R8	R8	K63
      0x78220003,  //  01CD  JMPF	R8	#01D2
      0x8C200189,  //  01CE  GETMET	R8	R0	K137
      0x5C280400,  //  01CF  MOVE	R10	R2
      0x7C200400,  //  01D0  CALL	R8	2
      0x70020000,  //  01D1  JMP		#01D3
      0x8820050C,  //  01D2  GETMBR	R8	R2	K12
      0x5C081000,  //  01D3  MOVE	R2	R8
      0x88200182,  //  01D4  GETMBR	R8	R0	K130
      0x8C20110F,  //  01D5  GETMET	R8	R8	K15
      0x4C280000,  //  01D6  LDNIL	R10
      0x20280E0A,  //  01D7  NE	R10	R7	R10
      0x782A0006,  //  01D8  JMPF	R10	#01E0
      0x60280018,  //  01D9  GETGBL	R10	G24
      0x582C00C1,  //  01DA  LDCONST	R11	K193
      0x5C300800,  //  01DB  MOVE	R12	R4
      0x5C340E00,  //  01DC  MOVE	R13	R7
      0x5C380400,  //  01DD  MOVE	R14	R2
      0x7C280800,  //  01DE  CALL	R10	4
      0x70020004,  //  01DF  JMP		#01E5
      0x60280018,  //  01E0  GETGBL	R10	G24
      0x582C00C2,  //  01E1  LDCONST	R11	K194
      0x5C300800,  //  01E2  MOVE	R12	R4
      0x5C340400,  //  01E3  MOVE	R13	R2
      0x7C280600,  //  01E4  CALL	R10	3
      0x7C200400,  //  01E5  CALL	R8	2
      0x4C200000,  //  01E6  LDNIL	R8
      0x20200E08,  //  01E7  NE	R8	R7	R8
      0x78220003,  //  01E8  JMPF	R8	#01ED
      0x88200183,  //  01E9  GETMBR	R8	R0	K131
      0x8C20110F,  //  01EA  GETMET	R8	R8	K15
      0x002809A8,  //  01EB  ADD	R10	R4	K168
      0x7C200400,  //  01EC  CALL	R8	2
      0x50180200,  //  01ED  LDBOOL	R6	1	0
      0x90165E06,  //  01EE  SETMBR	R5	K47	R6
      0x8C180187,  //  01EF  GETMET	R6	R0	K135
      0x5C200600,  //  01F0  MOVE	R8	R3
      0x5C240A00,  //  01F1  MOVE	R9	R5
      0x7C180600,  //  01F2  CALL	R6	3
      0x8C180107,  //  01F3  GETMET	R6	R0	K7
      0x58200017,  //  01F4  LDCONST	R8	K23
      0x7C180400,  //  01F5  CALL	R6	2
      0x741A0000,  //  01F6  JMPT	R6	#01F8
      0x70020000,  //  01F7  JMP		#01F9
      0x7001FF7C,  //  01F8  JMP		#0176
      0x70020004,  //  01F9  JMP		#01FF
      0x8C18017E,  //  01FA  GETMET	R6	R0	K126
      0x8C200179,  //  01FB  GETMET	R8	R0	K121
      0x5C280200,  //  01FC  MOVE	R10	R1
      0x7C200400,  //  01FD  CALL	R8	2
      0x7C180400,  //  01FE  CALL	R6	2
      0x80000000,  //  01FF  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: sif
********************************************************************/
be_local_closure(class_DslTranspiler_sif,   /* name */
  be_nested_proto(
    8,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(sif),
    &be_const_str_solidified,
    ( &(const binstruction[40]) {  /* code */
      0x8C04014F,  //  0000  GETMET	R1	R0	K79
      0x8C0C012A,  //  0001  GETMET	R3	R0	K42
      0x8C14012B,  //  0002  GETMET	R5	R0	K43
      0x581C0002,  //  0003  LDCONST	R7	K2
      0x7C140400,  //  0004  CALL	R5	2
      0x58180042,  //  0005  LDCONST	R6	K66
      0x7C0C0600,  //  0006  CALL	R3	3
      0x000F8603,  //  0007  ADD	R3	K195	R3
      0x7C040400,  //  0008  CALL	R1	2
      0x8C040104,  //  0009  GETMET	R1	R0	K4
      0x580C0052,  //  000A  LDCONST	R3	K82
      0x7C040400,  //  000B  CALL	R1	2
      0x8C04018B,  //  000C  GETMET	R1	R0	K139
      0x7C040200,  //  000D  CALL	R1	1
      0x8C040107,  //  000E  GETMET	R1	R0	K7
      0x580C00C4,  //  000F  LDCONST	R3	K196
      0x7C040400,  //  0010  CALL	R1	2
      0x78060011,  //  0011  JMPF	R1	#0024
      0x8C040125,  //  0012  GETMET	R1	R0	K37
      0x580C00C4,  //  0013  LDCONST	R3	K196
      0x7C040400,  //  0014  CALL	R1	2
      0x88040127,  //  0015  GETMBR	R1	R0	K39
      0x00040328,  //  0016  ADD	R1	R1	K40
      0x90024E01,  //  0017  SETMBR	R0	K39	R1
      0x8C040107,  //  0018  GETMET	R1	R0	K7
      0x580C00B5,  //  0019  LDCONST	R3	K181
      0x7C040400,  //  001A  CALL	R1	2
      0x78060002,  //  001B  JMPF	R1	#001F
      0x8C0401B6,  //  001C  GETMET	R1	R0	K182
      0x7C040200,  //  001D  CALL	R1	1
      0x70020004,  //  001E  JMP		#0024
      0x8C040104,  //  001F  GETMET	R1	R0	K4
      0x580C0052,  //  0020  LDCONST	R3	K82
      0x7C040400,  //  0021  CALL	R1	2
      0x8C04018B,  //  0022  GETMET	R1	R0	K139
      0x7C040200,  //  0023  CALL	R1	1
      0x8C040125,  //  0024  GETMET	R1	R0	K37
      0x580C0056,  //  0025  LDCONST	R3	K86
      0x7C040400,  //  0026  CALL	R1	2
      0x80000000,  //  0027  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: sblk
********************************************************************/
be_local_closure(class_DslTranspiler_sblk,   /* name */
  be_nested_proto(
    17,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_DslTranspiler, &be_ktype_class_DslTranspiler,     /* shared constants */
    be_str_weak(sblk),
    &be_const_str_solidified,
    ( &(const binstruction[270]) {  /* code */
      0xA4060000,  //  0000  IMPORT	R1	K0
      0x8C080107,  //  0001  GETMET	R2	R0	K7
      0x58100049,  //  0002  LDCONST	R4	K73
      0x7C080400,  //  0003  CALL	R2	2
      0x740A0107,  //  0004  JMPT	R2	#010D
      0x8C080101,  //  0005  GETMET	R2	R0	K1
      0x7C080200,  //  0006  CALL	R2	1
      0x4C0C0000,  //  0007  LDNIL	R3
      0x4C100000,  //  0008  LDNIL	R4
      0x4C140000,  //  0009  LDNIL	R5
      0x1C1805C5,  //  000A  EQ	R6	R2	K197
      0x741A0001,  //  000B  JMPT	R6	#000E
      0x1C1805C6,  //  000C  EQ	R6	R2	K198
      0x781A0065,  //  000D  JMPF	R6	#0074
      0x8C18016D,  //  000E  GETMET	R6	R0	K109
      0x7C180200,  //  000F  CALL	R6	1
      0x5C0C0C00,  //  0010  MOVE	R3	R6
      0x4C180000,  //  0011  LDNIL	R6
      0x581C00C0,  //  0012  LDCONST	R7	K192
      0x1C2005C5,  //  0013  EQ	R8	R2	K197
      0x78220020,  //  0014  JMPF	R8	#0036
      0x6024000C,  //  0015  GETGBL	R9	G12
      0x5C280600,  //  0016  MOVE	R10	R3
      0x7C240200,  //  0017  CALL	R9	1
      0x74260002,  //  0018  JMPT	R9	#001C
      0x8C24010D,  //  0019  GETMET	R9	R0	K13
      0x582C006E,  //  001A  LDCONST	R11	K110
      0x7C240400,  //  001B  CALL	R9	2
      0x88240109,  //  001C  GETMBR	R9	R0	K9
      0x1C24130A,  //  001D  EQ	R9	R9	K10
      0x7426000F,  //  001E  JMPT	R9	#002F
      0x8C2401C7,  //  001F  GETMET	R9	R0	K199
      0x582C007C,  //  0020  LDCONST	R11	K124
      0x7C240400,  //  0021  CALL	R9	2
      0x7426000B,  //  0022  JMPT	R9	#002F
      0x88240109,  //  0023  GETMBR	R9	R0	K9
      0x1C241316,  //  0024  EQ	R9	R9	K22
      0x7826000F,  //  0025  JMPF	R9	#0036
      0x8C240397,  //  0026  GETMET	R9	R1	K151
      0x882C01C8,  //  0027  GETMBR	R11	R0	K200
      0x60300018,  //  0028  GETGBL	R12	G24
      0x583400C9,  //  0029  LDCONST	R13	K201
      0x88380110,  //  002A  GETMBR	R14	R0	K16
      0x7C300400,  //  002B  CALL	R12	2
      0x7C240600,  //  002C  CALL	R9	3
      0x14241302,  //  002D  LT	R9	R9	K2
      0x78260006,  //  002E  JMPF	R9	#0036
      0x8C24012A,  //  002F  GETMET	R9	R0	K42
      0x8C2C012B,  //  0030  GETMET	R11	R0	K43
      0x58340002,  //  0031  LDCONST	R13	K2
      0x7C2C0400,  //  0032  CALL	R11	2
      0x583000A5,  //  0033  LDCONST	R12	K165
      0x7C240600,  //  0034  CALL	R9	3
      0x5C181200,  //  0035  MOVE	R6	R9
      0x8C240107,  //  0036  GETMET	R9	R0	K7
      0x582C00CA,  //  0037  LDCONST	R11	K202
      0x7C240400,  //  0038  CALL	R9	2
      0x78260006,  //  0039  JMPF	R9	#0041
      0x8C24012A,  //  003A  GETMET	R9	R0	K42
      0x8C2C012B,  //  003B  GETMET	R11	R0	K43
      0x58340002,  //  003C  LDCONST	R13	K2
      0x7C2C0400,  //  003D  CALL	R11	2
      0x583000A5,  //  003E  LDCONST	R12	K165
      0x7C240600,  //  003F  CALL	R9	3
      0x5C1C1200,  //  0040  MOVE	R7	R9
      0x78220018,  //  0041  JMPF	R8	#005B
      0x60240010,  //  0042  GETGBL	R9	G16
      0x5C280600,  //  0043  MOVE	R10	R3
      0x7C240200,  //  0044  CALL	R9	1
      0xA8020009,  //  0045  EXBLK	0	#0050
      0x5C281200,  //  0046  MOVE	R10	R9
      0x7C280000,  //  0047  CALL	R10	0
      0x8C2C011D,  //  0048  GETMET	R11	R0	K29
      0x60340018,  //  0049  GETGBL	R13	G24
      0x583800CB,  //  004A  LDCONST	R14	K203
      0x5C3C1400,  //  004B  MOVE	R15	R10
      0x5C400E00,  //  004C  MOVE	R16	R7
      0x7C340600,  //  004D  CALL	R13	3
      0x7C2C0400,  //  004E  CALL	R11	2
      0x7001FFF5,  //  004F  JMP		#0046
      0x58240070,  //  0050  LDCONST	R9	K112
      0xAC240200,  //  0051  CATCH	R9	1	0
      0xB0080000,  //  0052  RAISE	2	R0	R0
      0x4C240000,  //  0053  LDNIL	R9
      0x1C240C09,  //  0054  EQ	R9	R6	R9
      0x78260000,  //  0055  JMPF	R9	#0057
      0x7001FFA9,  //  0056  JMP		#0001
      0x8C2401CC,  //  0057  GETMET	R9	R0	K204
      0x5C2C0C00,  //  0058  MOVE	R11	R6
      0x7C240400,  //  0059  CALL	R9	2
      0x70020006,  //  005A  JMP		#0062
      0x6024000C,  //  005B  GETGBL	R9	G12
      0x5C280600,  //  005C  MOVE	R10	R3
      0x7C240200,  //  005D  CALL	R9	1
      0x74260002,  //  005E  JMPT	R9	#0062
      0x8C24070F,  //  005F  GETMET	R9	R3	K15
      0x582C009F,  //  0060  LDCONST	R11	K159
      0x7C240400,  //  0061  CALL	R9	2
      0x60240010,  //  0062  GETGBL	R9	G16
      0x5C280600,  //  0063  MOVE	R10	R3
      0x7C240200,  //  0064  CALL	R9	1
      0xA8020009,  //  0065  EXBLK	0	#0070
      0x5C281200,  //  0066  MOVE	R10	R9
      0x7C280000,  //  0067  CALL	R10	0
      0x8C2C011D,  //  0068  GETMET	R11	R0	K29
      0x60340018,  //  0069  GETGBL	R13	G24
      0x583800CD,  //  006A  LDCONST	R14	K205
      0x5C3C1400,  //  006B  MOVE	R15	R10
      0x5C400E00,  //  006C  MOVE	R16	R7
      0x7C340600,  //  006D  CALL	R13	3
      0x7C2C0400,  //  006E  CALL	R11	2
      0x7001FFF5,  //  006F  JMP		#0066
      0x58240070,  //  0070  LDCONST	R9	K112
      0xAC240200,  //  0071  CATCH	R9	1	0
      0xB0080000,  //  0072  RAISE	2	R0	R0
      0x70020097,  //  0073  JMP		#010C
      0x1C1805CE,  //  0074  EQ	R6	R2	K206
      0x781A0020,  //  0075  JMPF	R6	#0097
      0x88180109,  //  0076  GETMBR	R6	R0	K9
      0x1C180D16,  //  0077  EQ	R6	R6	K22
      0x781A0014,  //  0078  JMPF	R6	#008E
      0x8C1801CF,  //  0079  GETMET	R6	R0	K207
      0x7C180200,  //  007A  CALL	R6	1
      0x541E0021,  //  007B  LDINT	R7	34
      0x1C180C07,  //  007C  EQ	R6	R6	R7
      0x781A000F,  //  007D  JMPF	R6	#008E
      0x8C180101,  //  007E  GETMET	R6	R0	K1
      0x7C180200,  //  007F  CALL	R6	1
      0x5C140C00,  //  0080  MOVE	R5	R6
      0x8C18011D,  //  0081  GETMET	R6	R0	K29
      0x60200018,  //  0082  GETGBL	R8	G24
      0x582400D0,  //  0083  LDCONST	R9	K208
      0x5C280A00,  //  0084  MOVE	R10	R5
      0x882C0110,  //  0085  GETMBR	R11	R0	K16
      0x7C200600,  //  0086  CALL	R8	3
      0x7C180400,  //  0087  CALL	R6	2
      0x8C180111,  //  0088  GETMET	R6	R0	K17
      0x7C180200,  //  0089  CALL	R6	1
      0x8C1801CC,  //  008A  GETMET	R6	R0	K204
      0x582000D1,  //  008B  LDCONST	R8	K209
      0x7C180400,  //  008C  CALL	R6	2
      0x70020007,  //  008D  JMP		#0096
      0x8C1801CC,  //  008E  GETMET	R6	R0	K204
      0x8C20012A,  //  008F  GETMET	R8	R0	K42
      0x8C28012B,  //  0090  GETMET	R10	R0	K43
      0x58300002,  //  0091  LDCONST	R12	K2
      0x7C280400,  //  0092  CALL	R10	2
      0x582C00A5,  //  0093  LDCONST	R11	K165
      0x7C200600,  //  0094  CALL	R8	3
      0x7C180400,  //  0095  CALL	R6	2
      0x70020074,  //  0096  JMP		#010C
      0x1C1805D2,  //  0097  EQ	R6	R2	K210
      0x781A003D,  //  0098  JMPF	R6	#00D7
      0x8C1801C7,  //  0099  GETMET	R6	R0	K199
      0x58200052,  //  009A  LDCONST	R8	K82
      0x7C180400,  //  009B  CALL	R6	2
      0x741A0014,  //  009C  JMPT	R6	#00B2
      0x8C18012A,  //  009D  GETMET	R6	R0	K42
      0x8C20012B,  //  009E  GETMET	R8	R0	K43
      0x58280002,  //  009F  LDCONST	R10	K2
      0x7C200400,  //  00A0  CALL	R8	2
      0x58240014,  //  00A1  LDCONST	R9	K20
      0x7C180600,  //  00A2  CALL	R6	3
      0x5C100C00,  //  00A3  MOVE	R4	R6
      0x8818014E,  //  00A4  GETMBR	R6	R0	K78
      0x24180D66,  //  00A5  GT	R6	R6	K102
      0x781A0002,  //  00A6  JMPF	R6	#00AA
      0x8C18010D,  //  00A7  GETMET	R6	R0	K13
      0x582000D3,  //  00A8  LDCONST	R8	K211
      0x7C180400,  //  00A9  CALL	R6	2
      0x60180018,  //  00AA  GETGBL	R6	G24
      0x581C00D4,  //  00AB  LDCONST	R7	K212
      0x8820014E,  //  00AC  GETMBR	R8	R0	K78
      0x7C180400,  //  00AD  CALL	R6	2
      0x5C140C00,  //  00AE  MOVE	R5	R6
      0x8C18011D,  //  00AF  GETMET	R6	R0	K29
      0x00200BD5,  //  00B0  ADD	R8	R5	K213
      0x7C180400,  //  00B1  CALL	R6	2
      0x8C1801CC,  //  00B2  GETMET	R6	R0	K204
      0x582000C0,  //  00B3  LDCONST	R8	K192
      0x7C180400,  //  00B4  CALL	R6	2
      0x880C0123,  //  00B5  GETMBR	R3	R0	K35
      0x8C180104,  //  00B6  GETMET	R6	R0	K4
      0x58200052,  //  00B7  LDCONST	R8	K82
      0x7C180400,  //  00B8  CALL	R6	2
      0x8818014E,  //  00B9  GETMBR	R6	R0	K78
      0x00180D16,  //  00BA  ADD	R6	R6	K22
      0x90029C06,  //  00BB  SETMBR	R0	K78	R6
      0x8C180153,  //  00BC  GETMET	R6	R0	K83
      0x7C180200,  //  00BD  CALL	R6	1
      0x8818014E,  //  00BE  GETMBR	R6	R0	K78
      0x04180D16,  //  00BF  SUB	R6	R6	K22
      0x90029C06,  //  00C0  SETMBR	R0	K78	R6
      0x4C180000,  //  00C1  LDNIL	R6
      0x20180806,  //  00C2  NE	R6	R4	R6
      0x781A000B,  //  00C3  JMPF	R6	#00D0
      0x8C18011D,  //  00C4  GETMET	R6	R0	K29
      0x00200BD6,  //  00C5  ADD	R8	R5	K214
      0x7C180400,  //  00C6  CALL	R6	2
      0x8C18011D,  //  00C7  GETMET	R6	R0	K29
      0x60200018,  //  00C8  GETGBL	R8	G24
      0x582400D7,  //  00C9  LDCONST	R9	K215
      0x5C280A00,  //  00CA  MOVE	R10	R5
      0x5C2C0800,  //  00CB  MOVE	R11	R4
      0x5C300600,  //  00CC  MOVE	R12	R3
      0x7C200800,  //  00CD  CALL	R8	4
      0x7C180400,  //  00CE  CALL	R6	2
      0x70020005,  //  00CF  JMP		#00D6
      0x8C18011D,  //  00D0  GETMET	R6	R0	K29
      0x60200018,  //  00D1  GETGBL	R8	G24
      0x582400D8,  //  00D2  LDCONST	R9	K216
      0x5C280600,  //  00D3  MOVE	R10	R3
      0x7C200400,  //  00D4  CALL	R8	2
      0x7C180400,  //  00D5  CALL	R6	2
      0x70020034,  //  00D6  JMP		#010C
      0x1C1805B5,  //  00D7  EQ	R6	R2	K181
      0x781A001F,  //  00D8  JMPF	R6	#00F9
      0x8C18012A,  //  00D9  GETMET	R6	R0	K42
      0x8C20012B,  //  00DA  GETMET	R8	R0	K43
      0x58280002,  //  00DB  LDCONST	R10	K2
      0x7C200400,  //  00DC  CALL	R8	2
      0x58240042,  //  00DD  LDCONST	R9	K66
      0x7C180600,  //  00DE  CALL	R6	3
      0x5C100C00,  //  00DF  MOVE	R4	R6
      0x6018000C,  //  00E0  GETGBL	R6	G12
      0x881C0177,  //  00E1  GETMBR	R7	R0	K119
      0x7C180200,  //  00E2  CALL	R6	1
      0x5C0C0C00,  //  00E3  MOVE	R3	R6
      0x8C18011D,  //  00E4  GETMET	R6	R0	K29
      0x58200003,  //  00E5  LDCONST	R8	K3
      0x7C180400,  //  00E6  CALL	R6	2
      0x8C180104,  //  00E7  GETMET	R6	R0	K4
      0x58200052,  //  00E8  LDCONST	R8	K82
      0x7C180400,  //  00E9  CALL	R6	2
      0x8C180153,  //  00EA  GETMET	R6	R0	K83
      0x7C180200,  //  00EB  CALL	R6	1
      0x8C1801CC,  //  00EC  GETMET	R6	R0	K204
      0x582000C0,  //  00ED  LDCONST	R8	K192
      0x7C180400,  //  00EE  CALL	R6	2
      0x88180177,  //  00EF  GETMBR	R6	R0	K119
      0x941C0C03,  //  00F0  GETIDX	R7	R6	R3
      0x60200018,  //  00F1  GETGBL	R8	G24
      0x582400D9,  //  00F2  LDCONST	R9	K217
      0x5C280800,  //  00F3  MOVE	R10	R4
      0x882C0123,  //  00F4  GETMBR	R11	R0	K35
      0x7C200600,  //  00F5  CALL	R8	3
      0x001C0E08,  //  00F6  ADD	R7	R7	R8
      0x98180607,  //  00F7  SETIDX	R6	R3	R7
      0x70020012,  //  00F8  JMP		#010C
      0x1C1805DA,  //  00F9  EQ	R6	R2	K218
      0x781A000D,  //  00FA  JMPF	R6	#0109
      0x8C180179,  //  00FB  GETMET	R6	R0	K121
      0x8C200101,  //  00FC  GETMET	R8	R0	K1
      0x7C200200,  //  00FD  CALL	R8	1
      0x7C180400,  //  00FE  CALL	R6	2
      0x5C140C00,  //  00FF  MOVE	R5	R6
      0x8C180104,  //  0100  GETMET	R6	R0	K4
      0x582000DB,  //  0101  LDCONST	R8	K219
      0x7C180400,  //  0102  CALL	R6	2
      0x8C18017E,  //  0103  GETMET	R6	R0	K126
      0x8C20017F,  //  0104  GETMET	R8	R0	K127
      0x5C280A00,  //  0105  MOVE	R10	R5
      0x7C200400,  //  0106  CALL	R8	2
      0x7C180400,  //  0107  CALL	R6	2
      0x70020002,  //  0108  JMP		#010C
      0x8C18010D,  //  0109  GETMET	R6	R0	K13
      0x0022EC02,  //  010A  ADD	R8	K118	R2
      0x7C180400,  //  010B  CALL	R6	2
      0x7001FEF3,  //  010C  JMP		#0001
      0x80000000,  //  010D  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified class: DslTranspiler
********************************************************************/
extern const bclass be_class_DslExprParser;
be_local_class(DslTranspiler,
    0,
    &be_class_DslExprParser,
    be_nested_map(11,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(pal, -1), BE_CLOSURE, be_kv_closure(class_DslTranspiler_pal_closure) },
        { be_ckey_weak(sblk, 10), BE_CLOSURE, be_kv_closure(class_DslTranspiler_sblk_closure) },
        { be_ckey_weak(asg, 1), BE_CLOSURE, be_kv_closure(class_DslTranspiler_asg_closure) },
        { be_ckey_weak(blk, -1), BE_CLOSURE, be_kv_closure(class_DslTranspiler_blk_closure) },
        { be_ckey_weak(anim, -1), BE_CLOSURE, be_kv_closure(class_DslTranspiler_anim_closure) },
        { be_ckey_weak(run, -1), BE_CLOSURE, be_kv_closure(class_DslTranspiler_run_closure) },
        { be_ckey_weak(brk, 4), BE_CLOSURE, be_kv_closure(class_DslTranspiler_brk_closure) },
        { be_ckey_weak(stmt, -1), BE_CLOSURE, be_kv_closure(class_DslTranspiler_stmt_closure) },
        { be_ckey_weak(names, 7), BE_CLOSURE, be_kv_closure(class_DslTranspiler_names_closure) },
        { be_ckey_weak(sif, -1), BE_CLOSURE, be_kv_closure(class_DslTranspiler_sif_closure) },
        { be_ckey_weak(sq, -1), BE_CLOSURE, be_kv_closure(class_DslTranspiler_sq_closure) },
    })),
    be_str_weak(DslTranspiler)
);

/********************************************************************
** Solidified function: anim_1d_dsl_transpile
********************************************************************/
be_local_closure(anim_1d_dsl_transpile,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    1,                          /* argc */
    0,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    ( &(const union bvaldata[ 3]) {     /* constants */
    /* K0   */  be_kv_str_weak(anim_1d_dsl),
    /* K1   */  be_kv_str_weak(DslTranspiler),
    /* K2   */  be_kv_str_weak(run),
    }),
    ( &(const bbyte[ 3]) {     /* constant types */
    /* K0   */  BE_STRING,
    /* K1   */  BE_STRING,
    /* K2   */  BE_STRING,
    }),
    be_str_weak(anim_1d_dsl_transpile),
    &be_const_str_solidified,
    ( &(const binstruction[ 7]) {  /* code */
      0xA4060000,  //  0000  IMPORT	R1	K0
      0x8C080301,  //  0001  GETMET	R2	R1	K1
      0x5C100000,  //  0002  MOVE	R4	R0
      0x7C080400,  //  0003  CALL	R2	2
      0x8C080502,  //  0004  GETMET	R2	R2	K2
      0x7C080200,  //  0005  CALL	R2	1
      0x80040400,  //  0006  RET	1	R2
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified module: anim_1d_dsl
********************************************************************/
be_local_module(anim_1d_dsl,
    "anim_1d_dsl",
    be_nested_map(2,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(DslTranspiler, -1), BE_CLASS, be_kv_class(be_class_DslTranspiler) },
        { be_ckey_weak(transpile, -1), BE_CLOSURE, be_kv_closure(anim_1d_dsl_transpile_closure) },
    }))
);
BE_EXPORT_VARIABLE be_define_const_native_module(anim_1d_dsl);
/********************************************************************/
/********************************************************************/
/* End of solidification */
