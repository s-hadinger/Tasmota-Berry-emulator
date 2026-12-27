/* Solidification of anim_1d_webui.h */
/********************************************************************\
* Generated code, don't edit                                         *
\********************************************************************/
#include "be_constobj.h"

/********************************************************************
** Solidified function: anim_1d_webui_init
********************************************************************/
be_local_closure(anim_1d_webui_init,   /* name */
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
    /* K0   */  be_kv_str_weak(ui),
    }),
    ( &(const bbyte[ 1]) {     /* constant types */
    /* K0   */  BE_STRING,
    }),
    be_str_weak(anim_1d_webui_init),
    &be_const_str_solidified,
    ( &(const binstruction[ 3]) {  /* code */
      0x8C040100,  //  0000  GETMET	R1	R0	K0
      0x7C040200,  //  0001  CALL	R1	1
      0x80040200,  //  0002  RET	1	R1
    })
  )
);
/*******************************************************************/

// compact class 'anim_1d_webui' ktab size: 91, total: 108 (saved 17 bvalues)
static const union bvaldata be_kval_class_anim_1d_webui[91] = {
  /* K0   */  be_kv_str_weak(anim_1d),
  /* K1   */  be_kv_str_weak(path),
  /* K2   */  be_kv_str_weak(kept),
  /* K3   */  be_kv_str_weak(remove),
  /* K4   */  be_kv_str_weak(dir),
  /* K5   */  be_kv_int(0),
  /* K6   */  be_kv_str_weak(webserver),
  /* K7   */  be_kv_str_weak(content_send),
  /* K8   */  be_kv_str_weak(_X3Cp_X3E_X3C_X2Fp_X3E_X3Cform_X20style_X3D_X27display_X3Ablock_X27_X20action_X3D_X27anim_1d_X27_X20method_X3D_X27get_X27_X3E_X3Cbutton_X3ELED_X20Anim_X2D1D_X20Editor_X3C_X2Fbutton_X3E_X3C_X2Fform_X3E),
  /* K9   */  be_kv_str_weak(forget),
  /* K10  */  be_kv_str_weak(file),
  /* K11  */  be_kv_str_weak(w),
  /* K12  */  be_kv_str_weak(write),
  /* K13  */  be_kv_str_weak(close),
  /* K14  */  be_kv_str_weak(dsl),
  /* K15  */  be_kv_str_weak(DEFAULT),
  /* K16  */  be_kv_str_weak(tasmota),
  /* K17  */  be_kv_str_weak(add_driver),
  /* K18  */  be_kv_str_weak(is_network_up),
  /* K19  */  be_kv_str_weak(web_add_handler),
  /* K20  */  be_kv_str_weak(content_start),
  /* K21  */  be_kv_str_weak(LED_X20Anim_X2D1D_X20Editor),
  /* K22  */  be_kv_str_weak(content_send_style),
  /* K23  */  be_kv_str_weak(_X3Cstyle_X3Ebody_X3Ediv_X7Bwidth_X3Acalc_X28100_X25_X20_X2D_X2020px_X29_X20_X21important_X3Bmax_X2Dwidth_X3A1200px_X20_X21important_X3Bdisplay_X3Ablock_X20_X21important_X3Bbox_X2Dsizing_X3Aborder_X2Dbox_X20_X21important_X3B_X7D_X2Ea1d_X7Bmin_X2Dwidth_X3A350px_X3Bpadding_X3A10px_X3B_X7D),
  /* K24  */  be_kv_str_weak(_X2Ea1d_X20textarea_X7Bwidth_X3A100_X25_X3Bfont_X2Dfamily_X3Amonospace_X3Bfont_X2Dsize_X3A12px_X3Bborder_X3A1px_X20solid_X20var_X28_X2D_X2Dc_frm_X29_X3Bpadding_X3A8px_X3Bbackground_X3Avar_X28_X2D_X2Dc_intxt_X29_X3Bbox_X2Dsizing_X3Aborder_X2Dbox_X3B_X7D_X23dsl_X7Bmin_X2Dheight_X3A300px_X3Bcolor_X3A_X23b19cd9_X3B_X7D_X23out_X7Bmin_X2Dheight_X3A200px_X3Bcolor_X3A_X23fb1_X3B_X7D),
  /* K25  */  be_kv_str_weak(_X2Etc_X7Bposition_X3Arelative_X3B_X7D_X2Ecp_X7Bposition_X3Aabsolute_X3Btop_X3A8px_X3Bright_X3A0_X3Bwidth_X3A20px_X3Bheight_X3A20px_X3Bcursor_X3Apointer_X3B_X7D_X2Ecp_X3A_X3Abefore_X2C_X2Ecp_X3A_X3Aafter_X7Bcontent_X3A_X27_X27_X3Bposition_X3Aabsolute_X3Bwidth_X3A10px_X3Bheight_X3A10px_X3B_X7D),
  /* K26  */  be_kv_str_weak(_X2Ecp_X3A_X3Abefore_X7Btop_X3A2px_X3Bleft_X3A2px_X3Bborder_X2Dleft_X3A2px_X20solid_X20var_X28_X2D_X2Dc_txt_X29_X3Bborder_X2Dtop_X3A2px_X20solid_X20var_X28_X2D_X2Dc_txt_X29_X3B_X7D_X2Ecp_X3A_X3Aafter_X7Btop_X3A6px_X3Bleft_X3A6px_X3Bborder_X3A2px_X20solid_X20var_X28_X2D_X2Dc_txt_X29_X3B_X7D),
  /* K27  */  be_kv_str_weak(_X23st_X7Bpadding_X3A8px_X3Bmargin_X3A5px_X200_X3Bborder_X3A1px_X20solid_X20var_X28_X2D_X2Dc_btnsv_X29_X3Bcolor_X3Avar_X28_X2D_X2Dc_btnsv_X29_X3Bbackground_X3A_X23e6ffe6_X3Bwhite_X2Dspace_X3Apre_X2Dwrap_X3B_X7D_X23st_X2Eer_X7Bborder_X2Dcolor_X3Avar_X28_X2D_X2Dc_btnrst_X29_X3Bcolor_X3Avar_X28_X2D_X2Dc_btnrst_X29_X3Bbackground_X3A_X23ffe6e6_X3B_X7D),
  /* K28  */  be_kv_str_weak(button_X3Adisabled_X7Bopacity_X3A0_X2E5_X3Bcursor_X3Anot_X2Dallowed_X3B_X7D_X3C_X2Fstyle_X3E_X3Cdiv_X20class_X3D_X27a1d_X27_X3E_X3Ch3_X3EAnimation_X20program_X3C_X2Fh3_X3E_X3Cdiv_X20class_X3D_X27tc_X27_X3E_X3Ctextarea_X20id_X3D_X27dsl_X27_X20spellcheck_X3D_X27false_X27_X3E),
  /* K29  */  be_kv_str_weak(html_escape),
  /* K30  */  be_kv_str_weak(_X3C_X2Ftextarea_X3E_X3Cdiv_X20class_X3D_X27cp_X27_X20onclick_X3D_X27cp_X28_X22dsl_X22_X29_X27_X20title_X3D_X27Copy_X20the_X20program_X27_X3E_X3C_X2Fdiv_X3E_X3C_X2Fdiv_X3E_X3Cdiv_X20id_X3D_X27st_X27_X3EReady_X3C_X2Fdiv_X3E),
  /* K31  */  be_kv_str_weak(gpio),
  /* K32  */  be_kv_int(1),
  /* K33  */  be_kv_int(2),
  /* K34  */  be_kv_str_weak(_X3Cp_X3EStrip_X20_X3Cselect_X20id_X3D_X27ch_X27_X20onchange_X3D_X27sl_X28_X29_X27_X3E),
  /* K35  */  be_kv_str_weak(pin_used),
  /* K36  */  be_kv_str_weak(WS2812),
  /* K37  */  be_kv_str_weak(_X20selected),
  /* K38  */  be_kv_str_weak(),
  /* K39  */  be_kv_str_weak(_X3Coption_X20value_X3D_X27_X25s_X27_X25s_X3EWS2812_X2D_X25s_X3C_X2Foption_X3E),
  /* K40  */  be_kv_str_weak(_X3C_X2Fselect_X3E_X20LEDs_X20_X3Cinput_X20id_X3D_X27ld_X27_X20type_X3D_X27number_X27_X20min_X3D_X271_X27_X20value_X3D_X27_X25s_X27_X20style_X3D_X27width_X3A6em_X27_X3E_X3C_X2Fp_X3E),
  /* K41  */  be_kv_str_weak(none),
  /* K42  */  be_kv_str_weak(_X3Cp_X3EKept_X20for_X20the_X20boot_X3A_X20_X3Cspan_X20id_X3D_X27kp_X27_X3E_X25s_X3C_X2Fspan_X3E_X3C_X2Fp_X3E),
  /* K43  */  be_kv_str_weak(_X3Cp_X3E_X3C_X2Fp_X3E_X3Cbutton_X20onclick_X3D_X27act_X28_X22run_X22_X29_X27_X20class_X3D_X27button_X20bgrn_X27_X3ETranspile_X20_X26amp_X3B_X20Run_X3C_X2Fbutton_X3E_X3Cp_X3E_X3C_X2Fp_X3E_X3Cbutton_X20onclick_X3D_X27act_X28_X22transpile_X22_X29_X27_X20class_X3D_X27button_X27_X3ETranspile_X20Only_X3C_X2Fbutton_X3E),
  /* K44  */  be_kv_str_weak(_X3Cp_X3E_X3C_X2Fp_X3E_X3Cbutton_X20onclick_X3D_X27act_X28_X22stop_X22_X29_X27_X20class_X3D_X27button_X27_X3EStop_X20Animation_X3C_X2Fbutton_X3E),
  /* K45  */  be_kv_str_weak(global),
  /* K46  */  be_kv_str_weak(studio),
  /* K47  */  be_kv_str_weak(anim_1d_ntv),
  /* K48  */  be_kv_str_weak(_X3Cp_X3E_X3C_X2Fp_X3E_X3Cbutton_X20id_X3D_X27os_X27_X20data_X2Du_X3D_X27_X25s_X27_X20onclick_X3D_X27os_X28_X29_X27_X20class_X3D_X27button_X27_X3EOpen_X20LED_X20Anim_X2D1D_X20Studio_X3C_X2Fbutton_X3E),
  /* K49  */  be_kv_str_weak(_X3Ch3_X3EGenerated_X20Berry_X20code_X3C_X2Fh3_X3E_X3Cdiv_X20class_X3D_X27tc_X27_X3E_X3Ctextarea_X20id_X3D_X27out_X27_X20readonly_X3E_X3C_X2Ftextarea_X3E),
  /* K50  */  be_kv_str_weak(_X3Cdiv_X20class_X3D_X27cp_X27_X20onclick_X3D_X27cp_X28_X22out_X22_X29_X27_X20title_X3D_X27Copy_X20the_X20Berry_X20code_X27_X3E_X3C_X2Fdiv_X3E_X3C_X2Fdiv_X3E_X3C_X2Fdiv_X3E),
  /* K51  */  be_kv_str_weak(content_button),
  /* K52  */  be_kv_str_weak(BUTTON_MANAGEMENT),
  /* K53  */  be_kv_str_weak(_X3Cscript_X3Efunction_X20st_X28m_X2Ce_X29_X7Bvar_X20s_X3Deb_X28_X27st_X27_X29_X3Bs_X2EclassName_X3De_X3F_X27er_X27_X3A_X27_X27_X3Bs_X2EtextContent_X3Dm_X3B_X7Dfunction_X20dis_X28d_X29_X7Bdocument_X2EquerySelectorAll_X28_X27_X2Ea1d_X20button_X27_X29_X2EforEach_X28function_X28y_X29_X7By_X2Edisabled_X3Dd_X3B_X7D_X29_X3B_X7Dfunction_X20sl_X28_X29_X7Beb_X28_X27ld_X27_X29_X2Edisabled_X3Deb_X28_X27ch_X27_X29_X2Evalue_X3D_X3D_X271_X27_X3B_X7D),
  /* K54  */  be_kv_str_weak(function_X20act_X28a_X29_X7Bvar_X20f_X3Dnew_X20FormData_X28_X29_X2Cx_X3Dnew_X20XMLHttpRequest_X28_X29_X3Bfunction_X20end_X28m_X2Ce_X29_X7Bst_X28m_X2Ce_X29_X3Bif_X28a_X3D_X3D_X27berry_X27_X26_X26sw_X29sw_X2EpostMessage_X28_X7Banim_1d_X3A_X27result_X27_X2Cmsg_X3Am_X2Cerror_X3A_X21_X21e_X7D_X2Cso_X29_X3B_X7Ddis_X28true_X29_X3Bst_X28_X27Processing_X2E_X2E_X2E_X27_X29_X3B),
  /* K55  */  be_kv_str_weak(f_X2Eappend_X28_X27action_X27_X2Ca_X29_X3Bif_X28a_X21_X3D_X27stop_X27_X29f_X2Eappend_X28_X27dsl_X27_X2Ceb_X28_X27dsl_X27_X29_X2Evalue_X29_X3Bif_X28a_X3D_X3D_X27berry_X27_X29f_X2Eappend_X28_X27code_X27_X2Ceb_X28_X27out_X27_X29_X2Evalue_X29_X3Bf_X2Eappend_X28_X27ch_X27_X2Ceb_X28_X27ch_X27_X29_X2Evalue_X29_X3Bf_X2Eappend_X28_X27leds_X27_X2Ceb_X28_X27ld_X27_X29_X2Evalue_X29_X3Bx_X2Eopen_X28_X27POST_X27_X2C_X27_X2Fanim_1d_X27_X2Ctrue_X29_X3B),
  /* K56  */  be_kv_str_weak(x_X2Eonreadystatechange_X3Dfunction_X28_X29_X7Bif_X28x_X2EreadyState_X21_X3D4_X29return_X3Bdis_X28false_X29_X3Bif_X28x_X2Estatus_X21_X3D200_X29_X7Bend_X28_X27Network_X20error_X3A_X20_X27_X2Bx_X2Estatus_X2C1_X29_X3Breturn_X3B_X7Dvar_X20r_X3B),
  /* K57  */  be_kv_str_weak(try_X7Br_X3DJSON_X2Eparse_X28x_X2EresponseText_X29_X3B_X7Dcatch_X28e_X29_X7Bend_X28_X27Invalid_X20response_X27_X2C1_X29_X3Breturn_X3B_X7Dif_X28r_X2Eberry_X21_X3D_X3Dundefined_X29eb_X28_X27out_X27_X29_X2Evalue_X3Dr_X2Eberry_X3Bif_X28r_X2Ekept_X21_X3D_X3Dundefined_X29eb_X28_X27kp_X27_X29_X2EtextContent_X3Dr_X2Ekept_X7C_X7C_X27none_X27_X3Bif_X28r_X2Eerror_X29end_X28r_X2Eerror_X2C1_X29_X3Belse_X20end_X28r_X2Emessage_X29_X3B_X7D_X3Bx_X2Esend_X28f_X29_X3B_X7D),
  /* K58  */  be_kv_str_weak(var_X20sw_X2Cso_X3Bfunction_X20os_X28_X29_X7Bvar_X20u_X3Deb_X28_X27os_X27_X29_X2Edataset_X2Eu_X3Bso_X3Dnew_X20URL_X28u_X29_X2Eorigin_X3Bsw_X3Dwindow_X2Eopen_X28u_X2B_X27_X23device_X3D_X27_X2BencodeURIComponent_X28location_X2Eorigin_X29_X29_X3B_X7D),
  /* K59  */  be_kv_str_weak(window_X2EaddEventListener_X28_X27message_X27_X2Cfunction_X28e_X29_X7Bvar_X20d_X3De_X2Edata_X3Bif_X28_X21sw_X7C_X7Ce_X2Esource_X21_X3D_X3Dsw_X7C_X7Ce_X2Eorigin_X21_X3D_X3Dso_X7C_X7C_X21d_X7C_X7Ctypeof_X20d_X2Eberry_X21_X3D_X27string_X27_X7C_X7Ctypeof_X20d_X2Edsl_X21_X3D_X27string_X27_X29return_X3Beb_X28_X27dsl_X27_X29_X2Evalue_X3Dd_X2Edsl_X3Beb_X28_X27out_X27_X29_X2Evalue_X3Dd_X2Eberry_X3Bact_X28_X27berry_X27_X29_X3B_X7D_X29_X3B),
  /* K60  */  be_kv_str_weak(function_X20cp_X28i_X29_X7Bvar_X20t_X3Deb_X28i_X29_X3Bt_X2Eselect_X28_X29_X3Bt_X2EsetSelectionRange_X280_X2C99999_X29_X3Btry_X7Bdocument_X2EexecCommand_X28_X27copy_X27_X29_X3Bst_X28_X27Copied_X27_X29_X3B_X7Dcatch_X28e_X29_X7Bst_X28_X27Copy_X20failed_X27_X2C1_X29_X3B_X7D_X7Dsl_X28_X29_X3B_X3C_X2Fscript_X3E),
  /* K61  */  be_kv_str_weak(content_stop),
  /* K62  */  be_kv_str_weak(check_privileged_access),
  /* K63  */  be_kv_str_weak(has_arg),
  /* K64  */  be_kv_str_weak(action),
  /* K65  */  be_kv_str_weak(page_main),
  /* K66  */  be_kv_str_weak(json),
  /* K67  */  be_kv_str_weak(arg),
  /* K68  */  be_kv_str_weak(stop),
  /* K69  */  be_kv_str_weak(begin),
  /* K70  */  be_kv_str_weak(message),
  /* K71  */  be_kv_str_weak(Animation_X20stopped),
  /* K72  */  be_kv_str_weak(berry),
  /* K73  */  be_kv_str_weak(code),
  /* K74  */  be_kv_str_weak(anim_1d_dsl),
  /* K75  */  be_kv_str_weak(transpile),
  /* K76  */  be_kv_str_weak(run),
  /* K77  */  be_kv_str_weak(ch),
  /* K78  */  be_kv_str_weak(leds),
  /* K79  */  be_kv_str_weak(channel),
  /* K80  */  be_kv_str_weak(keep),
  /* K81  */  be_kv_str_weak(Animation_X20started_X20on_X20WS2812_X2D_X25s),
  /* K82  */  be_kv_str_weak(Transpiled),
  /* K83  */  be_kv_str_weak(error),
  /* K84  */  be_kv_str_weak(_X25s_X3A_X20_X25s),
  /* K85  */  be_kv_str_weak(content_open),
  /* K86  */  be_kv_str_weak(application_X2Fjson),
  /* K87  */  be_kv_str_weak(dump),
  /* K88  */  be_kv_str_weak(content_close),
  /* K89  */  be_kv_str_weak(on),
  /* K90  */  be_kv_str_weak(_X2Fanim_1d),
};
static const bbyte be_ktype_class_anim_1d_webui[91] = {
  /* K0   */  BE_STRING,
  /* K1   */  BE_STRING,
  /* K2   */  BE_STRING,
  /* K3   */  BE_STRING,
  /* K4   */  BE_STRING,
  /* K5   */  BE_INT,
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
  /* K18  */  BE_STRING,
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
  /* K32  */  BE_INT,
  /* K33  */  BE_INT,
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
};


extern const bclass be_class_anim_1d_webui;

/********************************************************************
** Solidified function: forget
********************************************************************/
be_local_closure(class_anim_1d_webui_forget,   /* name */
  be_nested_proto(
    8,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_webui, &be_ktype_class_anim_1d_webui,     /* shared constants */
    be_str_weak(forget),
    &be_const_str_solidified,
    ( &(const binstruction[18]) {  /* code */
      0xA4060000,  //  0000  IMPORT	R1	K0
      0xA40A0200,  //  0001  IMPORT	R2	K1
      0x4C0C0000,  //  0002  LDNIL	R3
      0x8C100302,  //  0003  GETMET	R4	R1	K2
      0x7C100200,  //  0004  CALL	R4	1
      0x5C0C0800,  //  0005  MOVE	R3	R4
      0x4C140000,  //  0006  LDNIL	R5
      0x20100805,  //  0007  NE	R4	R4	R5
      0x78120007,  //  0008  JMPF	R4	#0011
      0x8C100503,  //  0009  GETMET	R4	R2	K3
      0x88180304,  //  000A  GETMBR	R6	R1	K4
      0x941C0705,  //  000B  GETIDX	R7	R3	K5
      0x00180C07,  //  000C  ADD	R6	R6	R7
      0x7C100400,  //  000D  CALL	R4	2
      0x74120000,  //  000E  JMPT	R4	#0010
      0x70020000,  //  000F  JMP		#0011
      0x7001FFF1,  //  0010  JMP		#0003
      0x80000000,  //  0011  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: web_add_console_button
********************************************************************/
be_local_closure(class_anim_1d_webui_web_add_console_button,   /* name */
  be_nested_proto(
    5,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_webui, &be_ktype_class_anim_1d_webui,     /* shared constants */
    be_str_weak(web_add_console_button),
    &be_const_str_solidified,
    ( &(const binstruction[ 5]) {  /* code */
      0xA4060C00,  //  0000  IMPORT	R1	K6
      0x8C080307,  //  0001  GETMET	R2	R1	K7
      0x58100008,  //  0002  LDCONST	R4	K8
      0x7C080400,  //  0003  CALL	R2	2
      0x80000000,  //  0004  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: keep
********************************************************************/
be_local_closure(class_anim_1d_webui_keep,   /* name */
  be_nested_proto(
    10,                          /* nstack */
    4,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_webui, &be_ktype_class_anim_1d_webui,     /* shared constants */
    be_str_weak(keep),
    &be_const_str_solidified,
    ( &(const binstruction[18]) {  /* code */
      0xA4120000,  //  0000  IMPORT	R4	K0
      0x8C140109,  //  0001  GETMET	R5	R0	K9
      0x7C140200,  //  0002  CALL	R5	1
      0x8C14090A,  //  0003  GETMET	R5	R4	K10
      0x5C1C0400,  //  0004  MOVE	R7	R2
      0x5C200600,  //  0005  MOVE	R8	R3
      0x7C140600,  //  0006  CALL	R5	3
      0x60180011,  //  0007  GETGBL	R6	G17
      0x881C0904,  //  0008  GETMBR	R7	R4	K4
      0x001C0E05,  //  0009  ADD	R7	R7	R5
      0x5820000B,  //  000A  LDCONST	R8	K11
      0x7C180400,  //  000B  CALL	R6	2
      0x8C1C0D0C,  //  000C  GETMET	R7	R6	K12
      0x5C240200,  //  000D  MOVE	R9	R1
      0x7C1C0400,  //  000E  CALL	R7	2
      0x8C1C0D0D,  //  000F  GETMET	R7	R6	K13
      0x7C1C0200,  //  0010  CALL	R7	1
      0x80040A00,  //  0011  RET	1	R5
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: init
********************************************************************/
be_local_closure(class_anim_1d_webui_init,   /* name */
  be_nested_proto(
    4,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_webui, &be_ktype_class_anim_1d_webui,     /* shared constants */
    be_str_weak(init),
    &be_const_str_solidified,
    ( &(const binstruction[13]) {  /* code */
      0x8804010F,  //  0000  GETMBR	R1	R0	K15
      0x90021C01,  //  0001  SETMBR	R0	K14	R1
      0xB8062000,  //  0002  GETNGBL	R1	K16
      0x8C040311,  //  0003  GETMET	R1	R1	K17
      0x5C0C0000,  //  0004  MOVE	R3	R0
      0x7C040400,  //  0005  CALL	R1	2
      0xB8062000,  //  0006  GETNGBL	R1	K16
      0x8C040312,  //  0007  GETMET	R1	R1	K18
      0x7C040200,  //  0008  CALL	R1	1
      0x78060001,  //  0009  JMPF	R1	#000C
      0x8C040113,  //  000A  GETMET	R1	R0	K19
      0x7C040200,  //  000B  CALL	R1	1
      0x80000000,  //  000C  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: page_main
********************************************************************/
be_local_closure(class_anim_1d_webui_page_main,   /* name */
  be_nested_proto(
    18,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_webui, &be_ktype_class_anim_1d_webui,     /* shared constants */
    be_str_weak(page_main),
    &be_const_str_solidified,
    ( &(const binstruction[157]) {  /* code */
      0xA4060C00,  //  0000  IMPORT	R1	K6
      0x8C080314,  //  0001  GETMET	R2	R1	K20
      0x58100015,  //  0002  LDCONST	R4	K21
      0x7C080400,  //  0003  CALL	R2	2
      0x8C080316,  //  0004  GETMET	R2	R1	K22
      0x7C080200,  //  0005  CALL	R2	1
      0x8C080307,  //  0006  GETMET	R2	R1	K7
      0x58100017,  //  0007  LDCONST	R4	K23
      0x7C080400,  //  0008  CALL	R2	2
      0x8C080307,  //  0009  GETMET	R2	R1	K7
      0x58100018,  //  000A  LDCONST	R4	K24
      0x7C080400,  //  000B  CALL	R2	2
      0x8C080307,  //  000C  GETMET	R2	R1	K7
      0x58100019,  //  000D  LDCONST	R4	K25
      0x7C080400,  //  000E  CALL	R2	2
      0x8C080307,  //  000F  GETMET	R2	R1	K7
      0x5810001A,  //  0010  LDCONST	R4	K26
      0x7C080400,  //  0011  CALL	R2	2
      0x8C080307,  //  0012  GETMET	R2	R1	K7
      0x5810001B,  //  0013  LDCONST	R4	K27
      0x7C080400,  //  0014  CALL	R2	2
      0x8C080307,  //  0015  GETMET	R2	R1	K7
      0x5810001C,  //  0016  LDCONST	R4	K28
      0x7C080400,  //  0017  CALL	R2	2
      0x8C080307,  //  0018  GETMET	R2	R1	K7
      0x8C10031D,  //  0019  GETMET	R4	R1	K29
      0x8818010E,  //  001A  GETMBR	R6	R0	K14
      0x7C100400,  //  001B  CALL	R4	2
      0x7C080400,  //  001C  CALL	R2	2
      0x8C080307,  //  001D  GETMET	R2	R1	K7
      0x5810001E,  //  001E  LDCONST	R4	K30
      0x7C080400,  //  001F  CALL	R2	2
      0xA40A0000,  //  0020  IMPORT	R2	K0
      0xA40E3E00,  //  0021  IMPORT	R3	K31
      0x8C100502,  //  0022  GETMET	R4	R2	K2
      0x7C100200,  //  0023  CALL	R4	1
      0x4C140000,  //  0024  LDNIL	R5
      0x20140805,  //  0025  NE	R5	R4	R5
      0x78160001,  //  0026  JMPF	R5	#0029
      0x94140920,  //  0027  GETIDX	R5	R4	K32
      0x70020000,  //  0028  JMP		#002A
      0x58140020,  //  0029  LDCONST	R5	K32
      0x4C180000,  //  002A  LDNIL	R6
      0x20180806,  //  002B  NE	R6	R4	R6
      0x781A0005,  //  002C  JMPF	R6	#0033
      0x94180921,  //  002D  GETIDX	R6	R4	K33
      0x4C1C0000,  //  002E  LDNIL	R7
      0x20180C07,  //  002F  NE	R6	R6	R7
      0x781A0001,  //  0030  JMPF	R6	#0033
      0x94180921,  //  0031  GETIDX	R6	R4	K33
      0x70020000,  //  0032  JMP		#0034
      0x541A003B,  //  0033  LDINT	R6	60
      0x581C0005,  //  0034  LDCONST	R7	K5
      0x8C200307,  //  0035  GETMET	R8	R1	K7
      0x58280022,  //  0036  LDCONST	R10	K34
      0x7C200400,  //  0037  CALL	R8	2
      0x54220007,  //  0038  LDINT	R8	8
      0x14200E08,  //  0039  LT	R8	R7	R8
      0x78220014,  //  003A  JMPF	R8	#0050
      0x8C200723,  //  003B  GETMET	R8	R3	K35
      0x88280724,  //  003C  GETMBR	R10	R3	K36
      0x5C2C0E00,  //  003D  MOVE	R11	R7
      0x7C200600,  //  003E  CALL	R8	3
      0x7822000D,  //  003F  JMPF	R8	#004E
      0x00200F20,  //  0040  ADD	R8	R7	K32
      0x1C201005,  //  0041  EQ	R8	R8	R5
      0x78220001,  //  0042  JMPF	R8	#0045
      0x58200025,  //  0043  LDCONST	R8	K37
      0x70020000,  //  0044  JMP		#0046
      0x58200026,  //  0045  LDCONST	R8	K38
      0x8C240307,  //  0046  GETMET	R9	R1	K7
      0x602C0018,  //  0047  GETGBL	R11	G24
      0x58300027,  //  0048  LDCONST	R12	K39
      0x00340F20,  //  0049  ADD	R13	R7	K32
      0x5C381000,  //  004A  MOVE	R14	R8
      0x003C0F20,  //  004B  ADD	R15	R7	K32
      0x7C2C0800,  //  004C  CALL	R11	4
      0x7C240400,  //  004D  CALL	R9	2
      0x001C0F20,  //  004E  ADD	R7	R7	K32
      0x7001FFE7,  //  004F  JMP		#0038
      0x8C200307,  //  0050  GETMET	R8	R1	K7
      0x60280018,  //  0051  GETGBL	R10	G24
      0x582C0028,  //  0052  LDCONST	R11	K40
      0x5C300C00,  //  0053  MOVE	R12	R6
      0x7C280400,  //  0054  CALL	R10	2
      0x7C200400,  //  0055  CALL	R8	2
      0x4C200000,  //  0056  LDNIL	R8
      0x20200808,  //  0057  NE	R8	R4	R8
      0x78220001,  //  0058  JMPF	R8	#005B
      0x94200905,  //  0059  GETIDX	R8	R4	K5
      0x70020000,  //  005A  JMP		#005C
      0x58200029,  //  005B  LDCONST	R8	K41
      0x8C240307,  //  005C  GETMET	R9	R1	K7
      0x602C0018,  //  005D  GETGBL	R11	G24
      0x5830002A,  //  005E  LDCONST	R12	K42
      0x5C341000,  //  005F  MOVE	R13	R8
      0x7C2C0400,  //  0060  CALL	R11	2
      0x7C240400,  //  0061  CALL	R9	2
      0x8C240307,  //  0062  GETMET	R9	R1	K7
      0x582C002B,  //  0063  LDCONST	R11	K43
      0x7C240400,  //  0064  CALL	R9	2
      0x8C240307,  //  0065  GETMET	R9	R1	K7
      0x582C002C,  //  0066  LDCONST	R11	K44
      0x7C240400,  //  0067  CALL	R9	2
      0xA4265A00,  //  0068  IMPORT	R9	K45
      0x8828012E,  //  0069  GETMBR	R10	R0	K46
      0x4C2C0000,  //  006A  LDNIL	R11
      0x1C2C140B,  //  006B  EQ	R11	R10	R11
      0x782E0003,  //  006C  JMPF	R11	#0071
      0x882C132F,  //  006D  GETMBR	R11	R9	K47
      0x8C2C172E,  //  006E  GETMET	R11	R11	K46
      0x7C2C0200,  //  006F  CALL	R11	1
      0x5C281600,  //  0070  MOVE	R10	R11
      0x8C2C0307,  //  0071  GETMET	R11	R1	K7
      0x60340018,  //  0072  GETGBL	R13	G24
      0x58380030,  //  0073  LDCONST	R14	K48
      0x8C3C031D,  //  0074  GETMET	R15	R1	K29
      0x5C441400,  //  0075  MOVE	R17	R10
      0x7C3C0400,  //  0076  CALL	R15	2
      0x7C340400,  //  0077  CALL	R13	2
      0x7C2C0400,  //  0078  CALL	R11	2
      0x8C2C0307,  //  0079  GETMET	R11	R1	K7
      0x58340031,  //  007A  LDCONST	R13	K49
      0x7C2C0400,  //  007B  CALL	R11	2
      0x8C2C0307,  //  007C  GETMET	R11	R1	K7
      0x58340032,  //  007D  LDCONST	R13	K50
      0x7C2C0400,  //  007E  CALL	R11	2
      0x8C2C0333,  //  007F  GETMET	R11	R1	K51
      0x88340334,  //  0080  GETMBR	R13	R1	K52
      0x7C2C0400,  //  0081  CALL	R11	2
      0x8C2C0307,  //  0082  GETMET	R11	R1	K7
      0x58340035,  //  0083  LDCONST	R13	K53
      0x7C2C0400,  //  0084  CALL	R11	2
      0x8C2C0307,  //  0085  GETMET	R11	R1	K7
      0x58340036,  //  0086  LDCONST	R13	K54
      0x7C2C0400,  //  0087  CALL	R11	2
      0x8C2C0307,  //  0088  GETMET	R11	R1	K7
      0x58340037,  //  0089  LDCONST	R13	K55
      0x7C2C0400,  //  008A  CALL	R11	2
      0x8C2C0307,  //  008B  GETMET	R11	R1	K7
      0x58340038,  //  008C  LDCONST	R13	K56
      0x7C2C0400,  //  008D  CALL	R11	2
      0x8C2C0307,  //  008E  GETMET	R11	R1	K7
      0x58340039,  //  008F  LDCONST	R13	K57
      0x7C2C0400,  //  0090  CALL	R11	2
      0x8C2C0307,  //  0091  GETMET	R11	R1	K7
      0x5834003A,  //  0092  LDCONST	R13	K58
      0x7C2C0400,  //  0093  CALL	R11	2
      0x8C2C0307,  //  0094  GETMET	R11	R1	K7
      0x5834003B,  //  0095  LDCONST	R13	K59
      0x7C2C0400,  //  0096  CALL	R11	2
      0x8C2C0307,  //  0097  GETMET	R11	R1	K7
      0x5834003C,  //  0098  LDCONST	R13	K60
      0x7C2C0400,  //  0099  CALL	R11	2
      0x8C2C033D,  //  009A  GETMET	R11	R1	K61
      0x7C2C0200,  //  009B  CALL	R11	1
      0x80000000,  //  009C  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: handle_request
********************************************************************/
be_local_closure(class_anim_1d_webui_handle_request,   /* name */
  be_nested_proto(
    14,                          /* nstack */
    1,                          /* argc */
    10,                          /* varg */
    0,                          /* has upvals */
    NULL,                       /* no upvals */
    0,                          /* has sup protos */
    NULL,                       /* no sub protos */
    1,                          /* has constants */
    &be_kval_class_anim_1d_webui, &be_ktype_class_anim_1d_webui,     /* shared constants */
    be_str_weak(handle_request),
    &be_const_str_solidified,
    ( &(const binstruction[119]) {  /* code */
      0xA4060C00,  //  0000  IMPORT	R1	K6
      0x8C08033E,  //  0001  GETMET	R2	R1	K62
      0x7C080200,  //  0002  CALL	R2	1
      0x740A0000,  //  0003  JMPT	R2	#0005
      0x80000400,  //  0004  RET	0
      0x8C08033F,  //  0005  GETMET	R2	R1	K63
      0x58100040,  //  0006  LDCONST	R4	K64
      0x7C080400,  //  0007  CALL	R2	2
      0x740A0002,  //  0008  JMPT	R2	#000C
      0x8C080141,  //  0009  GETMET	R2	R0	K65
      0x7C080200,  //  000A  CALL	R2	1
      0x80000400,  //  000B  RET	0
      0xA40A8400,  //  000C  IMPORT	R2	K66
      0x8C0C0343,  //  000D  GETMET	R3	R1	K67
      0x58140040,  //  000E  LDCONST	R5	K64
      0x7C0C0400,  //  000F  CALL	R3	2
      0x60100013,  //  0010  GETGBL	R4	G19
      0x7C100000,  //  0011  CALL	R4	0
      0xA802004D,  //  0012  EXBLK	0	#0061
      0x1C140744,  //  0013  EQ	R5	R3	K68
      0x78160007,  //  0014  JMPF	R5	#001D
      0xA4160000,  //  0015  IMPORT	R5	K0
      0x8C180B45,  //  0016  GETMET	R6	R5	K69
      0x7C180200,  //  0017  CALL	R6	1
      0x8C180109,  //  0018  GETMET	R6	R0	K9
      0x7C180200,  //  0019  CALL	R6	1
      0x98128D47,  //  001A  SETIDX	R4	K70	K71
      0x98120526,  //  001B  SETIDX	R4	K2	K38
      0x70020041,  //  001C  JMP		#005F
      0x8C140343,  //  001D  GETMET	R5	R1	K67
      0x581C000E,  //  001E  LDCONST	R7	K14
      0x7C140400,  //  001F  CALL	R5	2
      0x90021C05,  //  0020  SETMBR	R0	K14	R5
      0x4C140000,  //  0021  LDNIL	R5
      0x1C180748,  //  0022  EQ	R6	R3	K72
      0x781A0004,  //  0023  JMPF	R6	#0029
      0x8C180343,  //  0024  GETMET	R6	R1	K67
      0x58200049,  //  0025  LDCONST	R8	K73
      0x7C180400,  //  0026  CALL	R6	2
      0x5C140C00,  //  0027  MOVE	R5	R6
      0x70020005,  //  0028  JMP		#002F
      0xA41A9400,  //  0029  IMPORT	R6	K74
      0x8C1C0D4B,  //  002A  GETMET	R7	R6	K75
      0x8824010E,  //  002B  GETMBR	R9	R0	K14
      0x7C1C0400,  //  002C  CALL	R7	2
      0x5C140E00,  //  002D  MOVE	R5	R7
      0x98129005,  //  002E  SETIDX	R4	K72	R5
      0x1C18074C,  //  002F  EQ	R6	R3	K76
      0x741A0001,  //  0030  JMPT	R6	#0033
      0x1C180748,  //  0031  EQ	R6	R3	K72
      0x781A002A,  //  0032  JMPF	R6	#005E
      0xA41A0000,  //  0033  IMPORT	R6	K0
      0x8C1C033F,  //  0034  GETMET	R7	R1	K63
      0x5824004D,  //  0035  LDCONST	R9	K77
      0x7C1C0400,  //  0036  CALL	R7	2
      0x781E0005,  //  0037  JMPF	R7	#003E
      0x601C0009,  //  0038  GETGBL	R7	G9
      0x8C200343,  //  0039  GETMET	R8	R1	K67
      0x5828004D,  //  003A  LDCONST	R10	K77
      0x7C200400,  //  003B  CALL	R8	2
      0x7C1C0200,  //  003C  CALL	R7	1
      0x70020000,  //  003D  JMP		#003F
      0x581C0020,  //  003E  LDCONST	R7	K32
      0x8C20033F,  //  003F  GETMET	R8	R1	K63
      0x5828004E,  //  0040  LDCONST	R10	K78
      0x7C200400,  //  0041  CALL	R8	2
      0x78220005,  //  0042  JMPF	R8	#0049
      0x60200009,  //  0043  GETGBL	R8	G9
      0x8C240343,  //  0044  GETMET	R9	R1	K67
      0x582C004E,  //  0045  LDCONST	R11	K78
      0x7C240400,  //  0046  CALL	R9	2
      0x7C200200,  //  0047  CALL	R8	1
      0x70020000,  //  0048  JMP		#004A
      0x4C200000,  //  0049  LDNIL	R8
      0x8C240D4F,  //  004A  GETMET	R9	R6	K79
      0x5C2C0E00,  //  004B  MOVE	R11	R7
      0x5C301000,  //  004C  MOVE	R12	R8
      0x7C240600,  //  004D  CALL	R9	3
      0x6024000D,  //  004E  GETGBL	R9	G13
      0x5C280A00,  //  004F  MOVE	R10	R5
      0x7C240200,  //  0050  CALL	R9	1
      0x7C240000,  //  0051  CALL	R9	0
      0x8C240150,  //  0052  GETMET	R9	R0	K80
      0x5C2C0A00,  //  0053  MOVE	R11	R5
      0x5C300E00,  //  0054  MOVE	R12	R7
      0x5C341000,  //  0055  MOVE	R13	R8
      0x7C240800,  //  0056  CALL	R9	4
      0x98120409,  //  0057  SETIDX	R4	K2	R9
      0x60240018,  //  0058  GETGBL	R9	G24
      0x58280051,  //  0059  LDCONST	R10	K81
      0x5C2C0E00,  //  005A  MOVE	R11	R7
      0x7C240400,  //  005B  CALL	R9	2
      0x98128C09,  //  005C  SETIDX	R4	K70	R9
      0x70020000,  //  005D  JMP		#005F
      0x98128D52,  //  005E  SETIDX	R4	K70	K82
      0xA8040001,  //  005F  EXBLK	1	1
      0x70020009,  //  0060  JMP		#006B
      0xAC140002,  //  0061  CATCH	R5	0	2
      0x70020006,  //  0062  JMP		#006A
      0x601C0018,  //  0063  GETGBL	R7	G24
      0x58200054,  //  0064  LDCONST	R8	K84
      0x5C240A00,  //  0065  MOVE	R9	R5
      0x5C280C00,  //  0066  MOVE	R10	R6
      0x7C1C0600,  //  0067  CALL	R7	3
      0x9812A607,  //  0068  SETIDX	R4	K83	R7
      0x70020000,  //  0069  JMP		#006B
      0xB0080000,  //  006A  RAISE	2	R0	R0
      0x8C140355,  //  006B  GETMET	R5	R1	K85
      0x541E00C7,  //  006C  LDINT	R7	200
      0x58200056,  //  006D  LDCONST	R8	K86
      0x7C140600,  //  006E  CALL	R5	3
      0x8C140307,  //  006F  GETMET	R5	R1	K7
      0x8C1C0557,  //  0070  GETMET	R7	R2	K87
      0x5C240800,  //  0071  MOVE	R9	R4
      0x7C1C0400,  //  0072  CALL	R7	2
      0x7C140400,  //  0073  CALL	R5	2
      0x8C140358,  //  0074  GETMET	R5	R1	K88
      0x7C140200,  //  0075  CALL	R5	1
      0x80000000,  //  0076  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified function: web_add_handler
********************************************************************/
be_local_closure(class_anim_1d_webui_web_add_handler,   /* name */
  be_nested_proto(
    6,                          /* nstack */
    1,                          /* argc */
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
        /* K0   */  be_kv_str_weak(handle_request),
        }),
        ( &(const bbyte[ 1]) {     /* constant types */
        /* K0   */  BE_STRING,
        }),
        be_str_weak(_X3Clambda_X3E),
        &be_const_str_solidified,
        ( &(const binstruction[ 4]) {  /* code */
          0x68000000,  //  0000  GETUPV	R0	U0
          0x8C000100,  //  0001  GETMET	R0	R0	K0
          0x7C000200,  //  0002  CALL	R0	1
          0x80040000,  //  0003  RET	1	R0
        })
      ),
    }),
    1,                          /* has constants */
    &be_kval_class_anim_1d_webui, &be_ktype_class_anim_1d_webui,     /* shared constants */
    be_str_weak(web_add_handler),
    &be_const_str_solidified,
    ( &(const binstruction[ 7]) {  /* code */
      0xA4060C00,  //  0000  IMPORT	R1	K6
      0x8C080359,  //  0001  GETMET	R2	R1	K89
      0x5810005A,  //  0002  LDCONST	R4	K90
      0x84140000,  //  0003  CLOSURE	R5	P0
      0x7C080600,  //  0004  CALL	R2	3
      0xA0000000,  //  0005  CLOSE	R0
      0x80000000,  //  0006  RET	0
    })
  )
);
/*******************************************************************/


/********************************************************************
** Solidified class: anim_1d_webui
********************************************************************/
be_local_class(anim_1d_webui,
    2,
    NULL,
    be_nested_map(10,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(web_add_console_button, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_webui_web_add_console_button_closure) },
        { be_ckey_weak(web_add_handler, 8), BE_CLOSURE, be_kv_closure(class_anim_1d_webui_web_add_handler_closure) },
        { be_ckey_weak(dsl, 1), BE_INDEX, be_kv_int(0) },
        { be_ckey_weak(keep, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_webui_keep_closure) },
        { be_ckey_weak(page_main, 3), BE_CLOSURE, be_kv_closure(class_anim_1d_webui_page_main_closure) },
        { be_ckey_weak(init, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_webui_init_closure) },
        { be_ckey_weak(forget, 4), BE_CLOSURE, be_kv_closure(class_anim_1d_webui_forget_closure) },
        { be_ckey_weak(handle_request, -1), BE_CLOSURE, be_kv_closure(class_anim_1d_webui_handle_request_closure) },
        { be_ckey_weak(DEFAULT, 0), BE_STRING, be_kv_str_weak(_X23_X20Moving_X20red_X20eye_X20_X2D_X20Cylon_X20style_X0Aanim_X20eye_X20_X7B_X0A_X20_X20let_X20pos_X20_X3D_X20sin_X28saw_X285s_X29_X2C_X200_X2E5px_X2C_X20len_X20_X2D_X200_X2E5px_X29_X20_X20_X20_X23_X20from_X20one_X20end_X20to_X20the_X20other_X20and_X20back_X0A_X20_X20draw_X200xFF0000_X20_X2A_X20blob_X28pos_X2C_X203px_X2C_X202px_X29_X20_X20_X20_X20_X20_X20_X20_X20_X20_X20_X23_X203_X20LEDs_X2C_X20with_X202_X20LEDs_X20of_X20shading_X20around_X0A_X7D_X0A_X0Arun_X20eye_X0A) },
        { be_ckey_weak(studio, -1), BE_INDEX, be_kv_int(1) },
    })),
    be_str_weak(anim_1d_webui)
);

/********************************************************************
** Solidified module: anim_1d_webui
********************************************************************/
be_local_module(anim_1d_webui,
    "anim_1d_webui",
    be_nested_map(2,
    ( (struct bmapnode*) &(const bmapnodec[]) {
        { be_ckey_weak(ui, -1), BE_CLASS, be_kv_class(be_class_anim_1d_webui) },
        { be_ckey_weak(init, 0), BE_CLOSURE, be_kv_closure(anim_1d_webui_init_closure) },
    }))
);
BE_EXPORT_VARIABLE be_define_const_native_module(anim_1d_webui);
/********************************************************************/
/********************************************************************/
/* End of solidification */
