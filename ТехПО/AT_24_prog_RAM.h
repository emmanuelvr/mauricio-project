#ifndef AT_24_prog_RAM_h
#define AT_24_prog_RAM_h
 
typedef enum{ 
  DA10           =  0    ,     //BASE_CALC
  DA23           =  1    ,     //BASE16
  DD109          =  2    ,     //PAROLES
  DD90           =  3    ,     //S16_S16_TO_S16
  DA34           =  4    ,     //UD_ACT_VAR
  DD5            =  5    ,     //OR-3
  DA17           =  6    ,     //PRESS_RELE
  DD89           =  7    ,     //BIT8_TO_U16
  DA3            =  8    ,     //DEBUG_SYM
  DA8            =  9    ,     //NAMEFUNC16
  DD17           =  10   ,     //BIT16_TO_U16
  DD34           =  11   ,     //TPM
  DD51           =  12   ,     //RTC
  DD53           =  13   ,     //CMH
  DD155          =  14   ,     //PORT_UART_3
  DD4            =  15   ,     //PORT_UART_3
  DD1            =  16   ,     //PORT_UART_3
  DA150          =  17   ,     //DIN_UP_DOWN
  DA30           =  18   ,     //MIN_MAX_LIMITER
  DA31           =  19   ,     //MIN_MAX_LIMITER
  DA12           =  20   ,     //SEL_REF_V2
  DA19           =  21   ,     //EVAC_V2
  DD20           =  22   ,     //REF_CONTROL
  DA58           =  23   ,     //FREQ_SCALE
  DA55           =  24   ,     //FREQ_SCALE
  DA56           =  25   ,     //FREQ_SCALE
  DA52           =  26   ,     //ABS
  DA44           =  27   ,     //CMP_5
  DD13           =  28   ,     //RS-TRIGGER
  DD28           =  29   ,     //JRN
  DA7            =  30   ,     //TORQ_CONTR
  DA184          =  31   ,     //FB_FUNC
  DA119          =  32   ,     //PID_IQ
  DD82           =  33   ,     //PULSE_RISE_PRM
  MB1            =  34   ,     //MB_0X05
  MB2            =  35   ,     //MB_0X05_VAL
  DA77           =  36   ,     //CMP_5
  DA78           =  37   ,     //CMP_5
  DD47           =  38   ,     //OR-2
  DA39           =  39   ,     //TYPE_S16_TO_BIT
  DD75           =  40   ,     //OR-3
  DA185          =  41   ,     //FB_COMBO
  DA171          =  42   ,     //TYPE_S16_TO_BIT
  ADD3           =  43   ,     //ADD
  DA173          =  44   ,     //MIN_MAX_2
  DD135          =  45   ,     //OR-4
  DA66           =  46   ,     //POWER_LOSS_APV
  DA59           =  47   ,     //APV2
  DA11           =  48   ,     //LOCAL_APV_V3
  DA28           =  49   ,     //LOCAL_APV_V3
  DA41           =  50   ,     //LOCAL_APV_V3
  DA42           =  51   ,     //LOCAL_APV_V3
  DA43           =  52   ,     //LOCAL_APV_V3
  DA45           =  53   ,     //LOCAL_APV_V3
  DA46           =  54   ,     //LOCAL_APV_V3
  DA47           =  55   ,     //LOCAL_APV_V3
  DA48           =  56   ,     //LOCAL_APV_V3
  DA49           =  57   ,     //LOCAL_APV_V3
  DA53           =  58   ,     //LOCAL_APV_V3
  DA63           =  59   ,     //LOCAL_APV_V3
  DA64           =  60   ,     //LOCAL_APV_V3
  DA60           =  61   ,     //PUMP_CMD_V2
  DA38           =  62   ,     //FREQ_FORBIDDEN_V2
  DA90           =  63   ,     //KX+B
  DA145          =  64   ,     //DC4
  DD193          =  65   ,     //TIMER_1
  DD196          =  66   ,     //OR-2
  DA1            =  67   ,     //RES_CAB
  U1             =  68   ,     //LOGGER1
  DD15           =  69   ,     //OR-4
  DA33           =  70   ,     //MK_TIME
  DD23           =  71   ,     //MACROS_TYPE_CONTROL
  DD25           =  72   ,     //MACROS_LIFT
  DD24           =  73   ,     //MACROS_TYPE_TASK
  DA194          =  74   ,     //NO_FLOW_DRY_RUN
  DD18           =  75   ,     //MASTER_SET_LIFT
  DD21           =  76   ,     //MASTER_SET_PUMP
  U3             =  77   ,     //SS_PARAMS
  DD127          =  78   ,     //UNDERLOAD
  DA32           =  79   ,     //GET_CRC_PO
  DA153          =  80   ,     //ELCOUNTER
  DD156          =  81   ,     //MUX4
  DD157          =  82   ,     //CMP_SELECT
  DD166          =  83   ,     //U16_TO_BIT4
  DD167          =  84   ,     //BIT16_TO_U16
  DA188          =  85   ,     //MIN_MAX_2
  ADD5           =  86   ,     //ADD
  DD179          =  87   ,     //MUX4
  DA191          =  88   ,     //PID_IQ
  DA20           =  89   ,     //AUTOADJ_PID
  DA193          =  90   ,     //BELT_CONTROL
  DA197          =  91   ,     //SHORT_CYCLE
  DA195          =  92   ,     //CLEAN
  DD168          =  93   ,     //BIT16_TO_U16
  DA37           =  94   ,     //TREND_V2
  DD216          =  95   ,     //BIT8_TO_U16
  DD206          =  96   ,     //PULSE_RISE_PRM
  DD208          =  97   ,     //TIMER_3
  DD209          =  98   ,     //OR-2
  DD207          =  99   ,     //OR-2
  DA186          =  100  ,     //WARNINGS
  DA192          =  101  ,     //FREQ_PWR_SIMULATOR
  DA198          =  102  ,     //FIRE_MODE
  DD205          =  103  ,     //FLOW_COMP
  ADD4           =  104  ,     //ADD
  DA182          =  105  ,     //WORK_POINT
  DA204          =  106  ,     //CURRENT_IMBALANCE
  U4             =  107  ,     //ACTIVEPROTOCOL
  U5             =  108  ,     //PROFIDRIVE
  U6             =  109  ,     //PZDI_PZDO
  DA54           =  110  ,     //FREQ_SCALE
  DA57           =  111  ,     //FREQ_SCALE
  DD6            =  112  ,     //POWER_ON_PUSK
  DA16           =  113  ,     //LOAD_LOSS
  DD30           =  114  ,     //PUSK_READY_V2
  DD12           =  115  ,     //STOP_V2
  DD32           =  116  ,     //BIT16_TO_U16
  DD33           =  117  ,     //BIT16_TO_U16
  DD31           =  118  ,     //BIT16_TO_U16
  DD2            =  119  ,     //FAIL_COMMON_V2
  DA25           =  120  ,     //CONTROL_V3
  DD27           =  121  ,     //NOT
  DD11           =  122  ,     //AND-2
  DD8            =  123  ,     //LIFT_CMD_V2
  DA2            =  124  ,     //PICKUP_V2
  DD3            =  125  ,     //AUTOVENTIL_V2
  DA14           =  126  ,     //TORMOZ_V2
  DA5            =  127  ,     //AIN_SCALE3_V2
  DA13           =  128  ,     //AIN_SCALE3_V2
  DA26           =  129  ,     //RAMP_CTRL
  DA9            =  130  ,     //TEMP_LSU_2
  U8             =  131  ,     //DELAY_FREQ
  U7             =  132  ,     //UF5_F2S
  DD9            =  133  ,     //ECONOM
  U2             =  134  ,     //USTAB
  DA62           =  135  ,     //DRV_V5
  DD10           =  136  ,     //DIN_2U64
  DA18           =  137  ,     //PERIF_V2
  DA21           =  138  ,     //AIN_SCALE2_V2
  DA40           =  139  ,     //TYPE_S16_TO_BIT
  DA22           =  140  ,     //AIN_SCALE2_V2
  DD29           =  141  ,     //OR-2
  DA24           =  142  ,     //AIN_SCALE2_V2
  DD22           =  143  ,     //MOTOH
  DA27           =  144  ,     //DRV_UD
  DA15           =  145  ,     //KX+B_32_2
  DD7            =  146  ,     //MUX24
  DA36           =  147  ,     //VALUE_TO_PERC
  DA4            =  148  ,     //MUX8_2
  DA6            =  149  ,     //MUX8_2
  DD219          =  150  ,     //LOGER
  U9             =  151  ,     //MASTER_SLAVE
  DD26           =  152  ,     //FACTORY_SET
  DD16           =  153  ,     //DISKR_FUNC_V5
  U10            =  154  ,     //PCP_BLOCK
  DA35           =  155  ,     //VALUE_TO_PERC
  DA50           =  156  ,     //IQ_FILTR
  DA75           =  157  ,     //BLOCK_CHENGE_PARAM
  DA76           =  158  ,     //BLOCK_CHENGE_PARAM
  DA79           =  159  ,     //BLOCK_CHENGE_PARAM
  DA80           =  160  ,     //BLOCK_CHENGE_PARAM
  DA81           =  161  ,     //BLOCK_CHENGE_PARAM
  DA82           =  162  ,     //BLOCK_CHENGE_PARAM
  DA83           =  163  ,     //BLOCK_CHENGE_PARAM
  DA84           =  164  ,     //BLOCK_CHENGE_PARAM
  DA85           =  165  ,     //BLOCK_CHENGE_PARAM
  DA86           =  166  ,     //BLOCK_CHENGE_PARAM
  DA87           =  167  ,     //BLOCK_CHENGE_PARAM
  DA88           =  168  ,     //BLOCK_CHENGE_PARAM
  DA91           =  169  ,     //BLOCK_CHENGE_PARAM
  DA92           =  170  ,     //BLOCK_CHENGE_PARAM
  DA93           =  171  ,     //BLOCK_CHENGE_PARAM
  DA94           =  172  ,     //BLOCK_CHENGE_PARAM
  DA95           =  173  ,     //BLOCK_CHENGE_PARAM
  DA96           =  174  ,     //BLOCK_CHENGE_PARAM
  DA97           =  175  ,     //BLOCK_CHENGE_PARAM
  DA98           =  176  ,     //BLOCK_CHENGE_PARAM
  DA99           =  177  ,     //BLOCK_CHENGE_PARAM
  DA100          =  178  ,     //BLOCK_CHENGE_PARAM
  DA101          =  179  ,     //BLOCK_CHENGE_PARAM
  DA102          =  180  ,     //BLOCK_CHENGE_PARAM
  DA29           =  181  ,     //TIME_RELAY
  DD96           =  182  ,     //TRANZIT
  DD97           =  183  ,     //TRANZIT
  DD67           =  184  ,     //JOBTIME
  DD76           =  185  ,     //JOBTIME
  DA51           =  186  ,     //TURB_ROT
  DD19           =  187  ,     //AND-2
  DA61           =  188  ,     //ADC8_TEMPER_CTRL
  DD14           =  189  ,     //SVP_UNIT
  DD118          =  190  ,     //UIN_LOW_HIGH_FAULT
  DA65           =  191        //SPM_REF
}nameFuncExe_type; 
 
  #define defB_0_BIT                         16
  #define defB_1_BIT                         17
  #define defB_ACKFAIL                       18
  #define defB_ACTIVE_APV                    19
  #define defB_ACTIVE_APV_FAULT              20
  #define defB_ADC8_CONN_ERR_BIT             21
  #define defB_ADC8_CONN_WARN_BIT            22
  #define defB_ADC8_INPUT_SET_ERR_BIT        23
  #define defB_ADC8_OVERH_1_ERR_BIT          24
  #define defB_ADC8_OVERH_1_WARN_BIT         25
  #define defB_ADC8_OVERH_2_ERR_BIT          26
  #define defB_ADC8_OVERH_2_WARN_BIT         27
  #define defB_ADC8_OVERH_3_ERR_BIT          28
  #define defB_ADC8_OVERH_3_WARN_BIT         29
  #define defB_ADC8_OVERH_4_ERR_BIT          30
  #define defB_ADC8_OVERH_4_WARN_BIT         31
  #define defB_ADC8_RS485_WARN               32
  #define defB_AIN_1_ALARM                   33
  #define defB_AIN_1_ERR                     34
  #define defB_AIN_1_FAIL                    35
  #define defB_AIN_2_ALARM                   36
  #define defB_AIN_2_ERR                     37
  #define defB_AIN_2_FAIL                    38
  #define defB_AIN_3_ALARM                   39
  #define defB_AIN_3_ERR                     40
  #define defB_AIN_3_FAIL                    41
  #define defB_AIN_4_ALARM                   42
  #define defB_AIN_4_ERR                     43
  #define defB_AIN_4_FAIL                    44
  #define defB_AIN_5_ALARM                   45
  #define defB_AIN_5_ERR                     46
  #define defB_AIN_5_FAIL                    47
  #define defB_APV_COUNT_STATE               48
  #define defB_AUTOTUNE                      49
  #define defB_AUTOVENTIL_FAIL               50
  #define defB_AUTO_MODE                     51
  #define defB_AVAR_TPBR                     52
  #define defB_AVTOVENT_ON                   53
  #define defB_BC_FAILURE                    54
  #define defB_BC_WARNING                    55
  #define defB_BIT_AUTOADJ_PID               56
  #define defB_BLINK_APV                     57
  #define defB_BLINK_TIME_REL                58
  #define defB_BYPASS_INPROGRESS_BIT         59
  #define defB_CHANAL_REF_AUTO               60
  #define defB_CHARGE                        61
  #define defB_CHARGE_OK                     62
  #define defB_CH_PID                        63
  #define defB_CH_REF_LP                     64
  #define defB_CH_REF_RP                     65
  #define defB_CLEAN_ACT_BIT                 66
  #define defB_CMD_REVERS                    67
  #define defB_CONTACTOR_ON                  68
  #define defB_CURR_IMBALANCE_FAILURE        69
  #define defB_CURR_IMBALANCE_WARNING        70
  #define defB_DF_F_DOWN                     71
  #define defB_DF_F_UP                       72
  #define defB_DF_PUSK                       73
  #define defB_DF_STOP                       74
  #define defB_DF_STOP_VIBEG                 75
  #define defB_DIN_CONTACTOR                 76
  #define defB_DIN_EVAK                      77
  #define defB_DIN_FAIL_RESET                78
  #define defB_DIN_ME_F                      79
  #define defB_DIN_POSHAG_EN                 80
  #define defB_DIN_SEL_CH_CONTROL            81
  #define defB_DIN_SEL_CH_REF                82
  #define defB_DIN_SEL_N_UF                  83
  #define defB_DRY_ON                        84
  #define defB_DR_FAILURE                    85
  #define defB_DR_WARNING                    86
  #define defB_ENABLE_CONTR_DIN              87
  #define defB_EN_PUSK_LC                    88
  #define defB_EN_PUSK_RC                    89
  #define defB_EN_PUSK_TR                    90
  #define defB_ERR_CONTACTOR                 91
  #define defB_ERR_MB_CONNECT                92
  #define defB_ERR_ZAR_TIME                  93
  #define defB_EVAK_ENABLE                   94
  #define defB_EXTERNAL_BRAKE_OFF            95
  #define defB_EXTFAIL                       96
  #define defB_FAIL_MOTOR_OVERHEATING        97
  #define defB_FAIL_STOP_NETWORK             98
  #define defB_FAIL_TEK_DRV_BIT              99
  #define defB_FAIL_TEK_DRV_BIT_NOT          100
  #define defB_FAIL_U                        101
  #define defB_FAIL_V                        102
  #define defB_FAIL_W                        103
  #define defB_FAIL_WP                       104
  #define defB_FAULT_LOW_UIN                 105
  #define defB_FAULT_MAX_UIN                 106
  #define defB_FAZIROVKA_BIT                 107
  #define defB_FAZIROVKA_ERR                 108
  #define defB_FM_MUTEX                      109
  #define defB_FM_ON                         110
  #define defB_FPUSK_DELAY                   111
  #define defB_F_MAX_ER                      112
  #define defB_F_MAX_ERR                     113
  #define defB_F_MIN_ER                      114
  #define defB_F_MIN_ERR                     115
  #define defB_F_OUT_SIGN                    116
  #define defB_F_PUSK_FORB                   117
  #define defB_F_REF_ALARM                   118
  #define defB_F_REF_SELECT_SIGN             119
  #define defB_GT_DWN                        120
  #define defB_GT_EQ_RES_VAL                 121
  #define defB_GT_NOT_RDY                    122
  #define defB_GT_UP                         123
  #define defB_GT_ZERO                       124
  #define defB_HOLD_ZERO                     125
  #define defB_IMAX_ALARM                    126
  #define defB_IMAX_ER                       127
  #define defB_IMAX_ERR                      128
  #define defB_LOAD_LOSS_FAIL                129
  #define defB_LOCK_TEMP_ALL_NOT             130
  #define defB_LOCK_TEMP_BRAKE               131
  #define defB_LOW_UIN_ERR                   132
  #define defB_MANUAL_AUTO_SEL_WARN          133
  #define defB_MAX_TORQ_ERR_BIT              134
  #define defB_MAX_UIN_ERR                   135
  #define defB_MB_COIL_10                    136
  #define defB_MB_COIL_11                    137
  #define defB_MB_COIL_12                    138
  #define defB_MB_COIL_13                    139
  #define defB_MB_COIL_14                    140
  #define defB_MB_COIL_15                    141
  #define defB_MB_COIL_8                     142
  #define defB_MB_COIL_9                     143
  #define defB_MINUTE_IMPULS                 144
  #define defB_MKARFAIL                      145
  #define defB_MODBUS_SLAVE_ERR              146
  #define defB_MOT1_AC                       147
  #define defB_MOT1_FC                       148
  #define defB_MOT2_AC                       149
  #define defB_MOT2_FC                       150
  #define defB_MOT3_AC                       151
  #define defB_MOT3_FC                       152
  #define defB_MOT4_AC                       153
  #define defB_MOT4_FC                       154
  #define defB_MOTOR_COOLER                  155
  #define defB_NET00059                      156
  #define defB_NET00086                      157
  #define defB_NET00108                      158
  #define defB_NET00168                      159
  #define defB_NET00196                      160
  #define defB_NET00210                      161
  #define defB_NET00252                      162
  #define defB_NET00330                      163
  #define defB_NET00366                      164
  #define defB_NET00422                      165
  #define defB_NET00497                      166
  #define defB_NET00533                      167
  #define defB_NET00541                      168
  #define defB_NET00549                      169
  #define defB_NET00591                      170
  #define defB_NET00622                      171
  #define defB_NET00623                      172
  #define defB_NET00737                      173
  #define defB_NET00753                      174
  #define defB_NET00758                      175
  #define defB_NET00759                      176
  #define defB_NET00760                      177
  #define defB_NET00809                      178
  #define defB_NET00817                      179
  #define defB_NET00818                      180
  #define defB_NEXT_WARN                     181
  #define defB_NF_FAILURE                    182
  #define defB_NF_SLEEP_BLINK                183
  #define defB_NF_SLEEP_WARNING              184
  #define defB_NF_WARNING                    185
  #define defB_NOT_PWM_ON                    186
  #define defB_NOT_READY_PUSK                187
  #define defB_NO_WATER                      188
  #define defB_NO_WATER_A                    189
  #define defB_NO_WATER_ERR                  190
  #define defB_OFF_ZAR                       191
  #define defB_OLD_TEMP_BRAKE                192
  #define defB_ON_SINCRO_VOZBUD              193
  #define defB_PICK_UP_OFF_ALL_NOT           194
  #define defB_PICK_UP_ON                    195
  #define defB_PID_GT_DOWN                   196
  #define defB_PID_GT_UP                     197
  #define defB_POWER_ER                      198
  #define defB_PROZV_ON                      199
  #define defB_PR_ALARM                      200
  #define defB_PR_OUT_SIG                    201
  #define defB_PTC_EN                        202
  #define defB_PUMP_FUNC_ON                  203
  #define defB_PUSK_ALL_IMP                  204
  #define defB_PUSK_APV                      205
  #define defB_PUSK_BY_TIME                  206
  #define defB_PUSK_CMM                      207
  #define defB_PUSK_DRY                      208
  #define defB_PUSK_NETWORK                  209
  #define defB_PUSK_NETWORK_PB               210
  #define defB_PUSK_OUT                      211
  #define defB_PUSK_OUT_CMD                  212
  #define defB_PUSK_SLEEP_NO_FLOW            213
  #define defB_PUSK_SLEEP_QUERY              214
  #define defB_PWM_OFF_DRV                   215
  #define defB_PWM_ON_DRV                    216
  #define defB_READY_PUSK                    217
  #define defB_READY_PUSK_ALL                218
  #define defB_RELOAD_FC                     219
  #define defB_RESET_APV                     220
  #define defB_RESET_APV_NET                 221
  #define defB_RESET_CNT_JOB_NET             222
  #define defB_RESTT_CNT_JOB_DIN             223
  #define defB_RES_14_SEC                    224
  #define defB_REVERS_OFF                    225
  #define defB_SENS_FAIL_AIN1                226
  #define defB_SENS_FAIL_AIN2                227
  #define defB_SENS_FAIL_AIN3                228
  #define defB_SENS_FAIL_AIN4                229
  #define defB_SENS_FAIL_AIN5                230
  #define defB_SHORT_CYCLE                   231
  #define defB_SLEEP_ACTIVATE                232
  #define defB_SLEEP_MODE                    233
  #define defB_START                         234
  #define defB_START_CLEAN                   235
  #define defB_START_FFS                     236
  #define defB_STOP_ALL                      237
  #define defB_STOP_APV                      238
  #define defB_STOP_BY_DC                    239
  #define defB_STOP_BY_POSHAG                240
  #define defB_STOP_BY_TIME                  241
  #define defB_STOP_CMM                      242
  #define defB_STOP_FREQ                     243
  #define defB_STOP_KEY                      244
  #define defB_STOP_NETWORK                  245
  #define defB_STOP_NETWORK_PB               246
  #define defB_STOP_OUT                      247
  #define defB_STOP_SLEEP                    248
  #define defB_STOP_SLEEP_NO_FLOW            249
  #define defB_SYS_FAIL_TEK_DRV_BIT          250
  #define defB_TEMP_DRY_OFF                  251
  #define defB_TIME_REL_STATE                252
  #define defB_TIME_SET_ERR                  253
  #define defB_TRENDWARNING                  254
  #define defB_TURB_ROT_BLOCK                255
  #define defB_TURB_ROT_ERR_BIT              256
  #define defB_TURB_ROT_WARN_BIT             257
  #define defB_T_DISKR                       258
  #define defB_UNDERLOAD_ALARM               259
  #define defB_UNDRLOAD_ER                   260
  #define defB_UNDRLOAD_ERR                  261
  #define defB_UNDRLOAD_ON_OFF_BIT           262
  #define defB_UST_F_ZADANYE_SIGN            263
  #define defB_U_IN_ER                       264
  #define defB_U_IN_MAX_CHARGE_ERR           265
  #define defB_WARNING_BIT                   266
  #define defB_WARN_LOW_UIN                  267
  #define defB_WARN_WP                       268
  #define defB_WORK_FLAG                     269
  #define defB_WORK_FLAG_AUTOVENTIL          270
  #define defB_WORK_FLAG_NOT                 271
  #define defB_WORK_MODE                     272
  #define defNet_Fict_bit                    273
 
 typedef struct {
               u16  Net_Fict1_bit                 : 16 ;   //--
               u16  WORK_MODE                     : 1  ;   //272
               u16  Net_Fict_bit                  : 15  ;   //273
               u16  TURB_ROT_ERR_BIT              : 1  ;   //256
               u16  TURB_ROT_WARN_BIT             : 1  ;   //257
               u16  T_DISKR                       : 1  ;   //258
               u16  UNDERLOAD_ALARM               : 1  ;   //259
               u16  UNDRLOAD_ER                   : 1  ;   //260
               u16  UNDRLOAD_ERR                  : 1  ;   //261
               u16  UNDRLOAD_ON_OFF_BIT           : 1  ;   //262
               u16  UST_F_ZADANYE_SIGN            : 1  ;   //263
               u16  U_IN_ER                       : 1  ;   //264
               u16  U_IN_MAX_CHARGE_ERR           : 1  ;   //265
               u16  WARNING_BIT                   : 1  ;   //266
               u16  WARN_LOW_UIN                  : 1  ;   //267
               u16  WARN_WP                       : 1  ;   //268
               u16  WORK_FLAG                     : 1  ;   //269
               u16  WORK_FLAG_AUTOVENTIL          : 1  ;   //270
               u16  WORK_FLAG_NOT                 : 1  ;   //271
               u16  STOP_BY_POSHAG                : 1  ;   //240
               u16  STOP_BY_TIME                  : 1  ;   //241
               u16  STOP_CMM                      : 1  ;   //242
               u16  STOP_FREQ                     : 1  ;   //243
               u16  STOP_KEY                      : 1  ;   //244
               u16  STOP_NETWORK                  : 1  ;   //245
               u16  STOP_NETWORK_PB               : 1  ;   //246
               u16  STOP_OUT                      : 1  ;   //247
               u16  STOP_SLEEP                    : 1  ;   //248
               u16  STOP_SLEEP_NO_FLOW            : 1  ;   //249
               u16  SYS_FAIL_TEK_DRV_BIT          : 1  ;   //250
               u16  TEMP_DRY_OFF                  : 1  ;   //251
               u16  TIME_REL_STATE                : 1  ;   //252
               u16  TIME_SET_ERR                  : 1  ;   //253
               u16  TRENDWARNING                  : 1  ;   //254
               u16  TURB_ROT_BLOCK                : 1  ;   //255
               u16  RES_14_SEC                    : 1  ;   //224
               u16  REVERS_OFF                    : 1  ;   //225
               u16  SENS_FAIL_AIN1                : 1  ;   //226
               u16  SENS_FAIL_AIN2                : 1  ;   //227
               u16  SENS_FAIL_AIN3                : 1  ;   //228
               u16  SENS_FAIL_AIN4                : 1  ;   //229
               u16  SENS_FAIL_AIN5                : 1  ;   //230
               u16  SHORT_CYCLE                   : 1  ;   //231
               u16  SLEEP_ACTIVATE                : 1  ;   //232
               u16  SLEEP_MODE                    : 1  ;   //233
               u16  START                         : 1  ;   //234
               u16  START_CLEAN                   : 1  ;   //235
               u16  START_FFS                     : 1  ;   //236
               u16  STOP_ALL                      : 1  ;   //237
               u16  STOP_APV                      : 1  ;   //238
               u16  STOP_BY_DC                    : 1  ;   //239
               u16  PUSK_DRY                      : 1  ;   //208
               u16  PUSK_NETWORK                  : 1  ;   //209
               u16  PUSK_NETWORK_PB               : 1  ;   //210
               u16  PUSK_OUT                      : 1  ;   //211
               u16  PUSK_OUT_CMD                  : 1  ;   //212
               u16  PUSK_SLEEP_NO_FLOW            : 1  ;   //213
               u16  PUSK_SLEEP_QUERY              : 1  ;   //214
               u16  PWM_OFF_DRV                   : 1  ;   //215
               u16  PWM_ON_DRV                    : 1  ;   //216
               u16  READY_PUSK                    : 1  ;   //217
               u16  READY_PUSK_ALL                : 1  ;   //218
               u16  RELOAD_FC                     : 1  ;   //219
               u16  RESET_APV                     : 1  ;   //220
               u16  RESET_APV_NET                 : 1  ;   //221
               u16  RESET_CNT_JOB_NET             : 1  ;   //222
               u16  RESTT_CNT_JOB_DIN             : 1  ;   //223
               u16  OLD_TEMP_BRAKE                : 1  ;   //192
               u16  ON_SINCRO_VOZBUD              : 1  ;   //193
               u16  PICK_UP_OFF_ALL_NOT           : 1  ;   //194
               u16  PICK_UP_ON                    : 1  ;   //195
               u16  PID_GT_DOWN                   : 1  ;   //196
               u16  PID_GT_UP                     : 1  ;   //197
               u16  POWER_ER                      : 1  ;   //198
               u16  PROZV_ON                      : 1  ;   //199
               u16  PR_ALARM                      : 1  ;   //200
               u16  PR_OUT_SIG                    : 1  ;   //201
               u16  PTC_EN                        : 1  ;   //202
               u16  PUMP_FUNC_ON                  : 1  ;   //203
               u16  PUSK_ALL_IMP                  : 1  ;   //204
               u16  PUSK_APV                      : 1  ;   //205
               u16  PUSK_BY_TIME                  : 1  ;   //206
               u16  PUSK_CMM                      : 1  ;   //207
               u16  NET00759                      : 1  ;   //176
               u16  NET00760                      : 1  ;   //177
               u16  NET00809                      : 1  ;   //178
               u16  NET00817                      : 1  ;   //179
               u16  NET00818                      : 1  ;   //180
               u16  NEXT_WARN                     : 1  ;   //181
               u16  NF_FAILURE                    : 1  ;   //182
               u16  NF_SLEEP_BLINK                : 1  ;   //183
               u16  NF_SLEEP_WARNING              : 1  ;   //184
               u16  NF_WARNING                    : 1  ;   //185
               u16  NOT_PWM_ON                    : 1  ;   //186
               u16  NOT_READY_PUSK                : 1  ;   //187
               u16  NO_WATER                      : 1  ;   //188
               u16  NO_WATER_A                    : 1  ;   //189
               u16  NO_WATER_ERR                  : 1  ;   //190
               u16  OFF_ZAR                       : 1  ;   //191
               u16  NET00196                      : 1  ;   //160
               u16  NET00210                      : 1  ;   //161
               u16  NET00252                      : 1  ;   //162
               u16  NET00330                      : 1  ;   //163
               u16  NET00366                      : 1  ;   //164
               u16  NET00422                      : 1  ;   //165
               u16  NET00497                      : 1  ;   //166
               u16  NET00533                      : 1  ;   //167
               u16  NET00541                      : 1  ;   //168
               u16  NET00549                      : 1  ;   //169
               u16  NET00591                      : 1  ;   //170
               u16  NET00622                      : 1  ;   //171
               u16  NET00623                      : 1  ;   //172
               u16  NET00737                      : 1  ;   //173
               u16  NET00753                      : 1  ;   //174
               u16  NET00758                      : 1  ;   //175
               u16  MINUTE_IMPULS                 : 1  ;   //144
               u16  MKARFAIL                      : 1  ;   //145
               u16  MODBUS_SLAVE_ERR              : 1  ;   //146
               u16  MOT1_AC                       : 1  ;   //147
               u16  MOT1_FC                       : 1  ;   //148
               u16  MOT2_AC                       : 1  ;   //149
               u16  MOT2_FC                       : 1  ;   //150
               u16  MOT3_AC                       : 1  ;   //151
               u16  MOT3_FC                       : 1  ;   //152
               u16  MOT4_AC                       : 1  ;   //153
               u16  MOT4_FC                       : 1  ;   //154
               u16  MOTOR_COOLER                  : 1  ;   //155
               u16  NET00059                      : 1  ;   //156
               u16  NET00086                      : 1  ;   //157
               u16  NET00108                      : 1  ;   //158
               u16  NET00168                      : 1  ;   //159
               u16  IMAX_ERR                      : 1  ;   //128
               u16  LOAD_LOSS_FAIL                : 1  ;   //129
               u16  LOCK_TEMP_ALL_NOT             : 1  ;   //130
               u16  LOCK_TEMP_BRAKE               : 1  ;   //131
               u16  LOW_UIN_ERR                   : 1  ;   //132
               u16  MANUAL_AUTO_SEL_WARN          : 1  ;   //133
               u16  MAX_TORQ_ERR_BIT              : 1  ;   //134
               u16  MAX_UIN_ERR                   : 1  ;   //135
               u16  MB_COIL_10                    : 1  ;   //136
               u16  MB_COIL_11                    : 1  ;   //137
               u16  MB_COIL_12                    : 1  ;   //138
               u16  MB_COIL_13                    : 1  ;   //139
               u16  MB_COIL_14                    : 1  ;   //140
               u16  MB_COIL_15                    : 1  ;   //141
               u16  MB_COIL_8                     : 1  ;   //142
               u16  MB_COIL_9                     : 1  ;   //143
               u16  F_MAX_ER                      : 1  ;   //112
               u16  F_MAX_ERR                     : 1  ;   //113
               u16  F_MIN_ER                      : 1  ;   //114
               u16  F_MIN_ERR                     : 1  ;   //115
               u16  F_OUT_SIGN                    : 1  ;   //116
               u16  F_PUSK_FORB                   : 1  ;   //117
               u16  F_REF_ALARM                   : 1  ;   //118
               u16  F_REF_SELECT_SIGN             : 1  ;   //119
               u16  GT_DWN                        : 1  ;   //120
               u16  GT_EQ_RES_VAL                 : 1  ;   //121
               u16  GT_NOT_RDY                    : 1  ;   //122
               u16  GT_UP                         : 1  ;   //123
               u16  GT_ZERO                       : 1  ;   //124
               u16  HOLD_ZERO                     : 1  ;   //125
               u16  IMAX_ALARM                    : 1  ;   //126
               u16  IMAX_ER                       : 1  ;   //127
               u16  EXTFAIL                       : 1  ;   //96
               u16  FAIL_MOTOR_OVERHEATING        : 1  ;   //97
               u16  FAIL_STOP_NETWORK             : 1  ;   //98
               u16  FAIL_TEK_DRV_BIT              : 1  ;   //99
               u16  FAIL_TEK_DRV_BIT_NOT          : 1  ;   //100
               u16  FAIL_U                        : 1  ;   //101
               u16  FAIL_V                        : 1  ;   //102
               u16  FAIL_W                        : 1  ;   //103
               u16  FAIL_WP                       : 1  ;   //104
               u16  FAULT_LOW_UIN                 : 1  ;   //105
               u16  FAULT_MAX_UIN                 : 1  ;   //106
               u16  FAZIROVKA_BIT                 : 1  ;   //107
               u16  FAZIROVKA_ERR                 : 1  ;   //108
               u16  FM_MUTEX                      : 1  ;   //109
               u16  FM_ON                         : 1  ;   //110
               u16  FPUSK_DELAY                   : 1  ;   //111
               u16  DIN_POSHAG_EN                 : 1  ;   //80
               u16  DIN_SEL_CH_CONTROL            : 1  ;   //81
               u16  DIN_SEL_CH_REF                : 1  ;   //82
               u16  DIN_SEL_N_UF                  : 1  ;   //83
               u16  DRY_ON                        : 1  ;   //84
               u16  DR_FAILURE                    : 1  ;   //85
               u16  DR_WARNING                    : 1  ;   //86
               u16  ENABLE_CONTR_DIN              : 1  ;   //87
               u16  EN_PUSK_LC                    : 1  ;   //88
               u16  EN_PUSK_RC                    : 1  ;   //89
               u16  EN_PUSK_TR                    : 1  ;   //90
               u16  ERR_CONTACTOR                 : 1  ;   //91
               u16  ERR_MB_CONNECT                : 1  ;   //92
               u16  ERR_ZAR_TIME                  : 1  ;   //93
               u16  EVAK_ENABLE                   : 1  ;   //94
               u16  EXTERNAL_BRAKE_OFF            : 1  ;   //95
               u16  CH_REF_LP                     : 1  ;   //64
               u16  CH_REF_RP                     : 1  ;   //65
               u16  CLEAN_ACT_BIT                 : 1  ;   //66
               u16  CMD_REVERS                    : 1  ;   //67
               u16  CONTACTOR_ON                  : 1  ;   //68
               u16  CURR_IMBALANCE_FAILURE        : 1  ;   //69
               u16  CURR_IMBALANCE_WARNING        : 1  ;   //70
               u16  DF_F_DOWN                     : 1  ;   //71
               u16  DF_F_UP                       : 1  ;   //72
               u16  DF_PUSK                       : 1  ;   //73
               u16  DF_STOP                       : 1  ;   //74
               u16  DF_STOP_VIBEG                 : 1  ;   //75
               u16  DIN_CONTACTOR                 : 1  ;   //76
               u16  DIN_EVAK                      : 1  ;   //77
               u16  DIN_FAIL_RESET                : 1  ;   //78
               u16  DIN_ME_F                      : 1  ;   //79
               u16  APV_COUNT_STATE               : 1  ;   //48
               u16  AUTOTUNE                      : 1  ;   //49
               u16  AUTOVENTIL_FAIL               : 1  ;   //50
               u16  AUTO_MODE                     : 1  ;   //51
               u16  AVAR_TPBR                     : 1  ;   //52
               u16  AVTOVENT_ON                   : 1  ;   //53
               u16  BC_FAILURE                    : 1  ;   //54
               u16  BC_WARNING                    : 1  ;   //55
               u16  BIT_AUTOADJ_PID               : 1  ;   //56
               u16  BLINK_APV                     : 1  ;   //57
               u16  BLINK_TIME_REL                : 1  ;   //58
               u16  BYPASS_INPROGRESS_BIT         : 1  ;   //59
               u16  CHANAL_REF_AUTO               : 1  ;   //60
               u16  CHARGE                        : 1  ;   //61
               u16  CHARGE_OK                     : 1  ;   //62
               u16  CH_PID                        : 1  ;   //63
               u16  ADC8_RS485_WARN               : 1  ;   //32
               u16  AIN_1_ALARM                   : 1  ;   //33
               u16  AIN_1_ERR                     : 1  ;   //34
               u16  AIN_1_FAIL                    : 1  ;   //35
               u16  AIN_2_ALARM                   : 1  ;   //36
               u16  AIN_2_ERR                     : 1  ;   //37
               u16  AIN_2_FAIL                    : 1  ;   //38
               u16  AIN_3_ALARM                   : 1  ;   //39
               u16  AIN_3_ERR                     : 1  ;   //40
               u16  AIN_3_FAIL                    : 1  ;   //41
               u16  AIN_4_ALARM                   : 1  ;   //42
               u16  AIN_4_ERR                     : 1  ;   //43
               u16  AIN_4_FAIL                    : 1  ;   //44
               u16  AIN_5_ALARM                   : 1  ;   //45
               u16  AIN_5_ERR                     : 1  ;   //46
               u16  AIN_5_FAIL                    : 1  ;   //47
               u16  B_0_BIT                       : 1  ;   //16
               u16  B_1_BIT                       : 1  ;   //17
               u16  ACKFAIL                       : 1  ;   //18
               u16  ACTIVE_APV                    : 1  ;   //19
               u16  ACTIVE_APV_FAULT              : 1  ;   //20
               u16  ADC8_CONN_ERR_BIT             : 1  ;   //21
               u16  ADC8_CONN_WARN_BIT            : 1  ;   //22
               u16  ADC8_INPUT_SET_ERR_BIT        : 1  ;   //23
               u16  ADC8_OVERH_1_ERR_BIT          : 1  ;   //24
               u16  ADC8_OVERH_1_WARN_BIT         : 1  ;   //25
               u16  ADC8_OVERH_2_ERR_BIT          : 1  ;   //26
               u16  ADC8_OVERH_2_WARN_BIT         : 1  ;   //27
               u16  ADC8_OVERH_3_ERR_BIT          : 1  ;   //28
               u16  ADC8_OVERH_3_WARN_BIT         : 1  ;   //29
               u16  ADC8_OVERH_4_ERR_BIT          : 1  ;   //30
               u16  ADC8_OVERH_4_WARN_BIT         : 1  ;   //31
/* 0x0024*/    float              Net_0_FLOAT;
/* 0x0028*/    float              NET00056;
/* 0x002C*/    float              NET00139;
/* 0x0030*/    float              NET00144;
/* 0x0034*/    float              NET00146;
/* 0x0038*/    float              NET00164;
/* 0x003C*/    float              NET00166;
/* 0x0040*/    float              NET01047;
/* 0x0044*/    float              Fict_Float;
/* 0x0048*/    s32                IQ_0;
/* 0x004C*/    s32                Net_3_S32;
/* 0x0050*/    s32                Net_200_S32;
/* 0x0054*/    s32                IQ_0_01_HZ;
/* 0x0058*/    s32                IQ_0_1_HZ;
/* 0x005C*/    s32                IQ_1_52_V;
/* 0x0060*/    s32                IQ_0_5;
/* 0x0064*/    s32                IQ_1;
/* 0x0068*/    s32                Net_547_V;
/* 0x006C*/    s32                Net_700_V;
/* 0x0070*/    s32                IQ_2;
/* 0x0074*/    s32                IQ_400_HZ;
/* 0x0078*/    s32                AIN1;
/* 0x007C*/    s32                AIN2;
/* 0x0080*/    s32                AIN3;
/* 0x0084*/    s32                AIN4;
/* 0x0088*/    s32                AIN5;
/* 0x008C*/    s32                AIN_1_FORMAT;
/* 0x0090*/    s32                AIN_1_OUT;
/* 0x0094*/    s32                AIN_2_FORMAT;
/* 0x0098*/    s32                AIN_2_OUT;
/* 0x009C*/    s32                AIN_3_FORMAT;
/* 0x00A0*/    s32                AIN_3_OUT;
/* 0x00A4*/    s32                AIN_4_FORMAT;
/* 0x00A8*/    s32                AIN_4_OUT;
/* 0x00AC*/    s32                AIN_5_FORMAT;
/* 0x00B0*/    s32                AIN_5_OUT;
/* 0x00B4*/    s32                AOUT_1;
/* 0x00B8*/    s32                AOUT_2;
/* 0x00BC*/    s32                AUTOVENTIL_F_OUT;
/* 0x00C0*/    s32                BUS31_63;
/* 0x00C4*/    s32                COS_FI;
/* 0x00C8*/    s32                CUR_EXT_BRAKE;
/* 0x00CC*/    s32                DEALY_F_REF1;
/* 0x00D0*/    s32                DEALY_F_REF2;
/* 0x00D4*/    s32                DEALY_F_REF3;
/* 0x00D8*/    s32                DEALY_F_REF4;
/* 0x00DC*/    s32                DEALY_F_REF5;
/* 0x00E0*/    s32                DIN_SRC0_31;
/* 0x00E4*/    s32                ERR_PID;
/* 0x00E8*/    s32                FB_COMBO;
/* 0x00EC*/    s32                FM_FIXED_TASK;
/* 0x00F0*/    s32                FREF_IQ_SLAVE;
/* 0x00F4*/    s32                FREF_PROFI;
/* 0x00F8*/    s32                FREQ_FIX_MAX_1;
/* 0x00FC*/    s32                FREQ_FIX_MAX_2;
/* 0x0100*/    s32                FREQ_FIX_MAX_3;
/* 0x0104*/    s32                FREQ_FIX_MAX_4;
/* 0x0108*/    s32                FREQ_FIX_MAX_5;
/* 0x010C*/    s32                FREQ_FIX_MIN_1;
/* 0x0110*/    s32                FREQ_FIX_MIN_2;
/* 0x0114*/    s32                FREQ_FIX_MIN_3;
/* 0x0118*/    s32                FREQ_FIX_MIN_4;
/* 0x011C*/    s32                FREQ_FIX_MIN_5;
/* 0x0120*/    s32                FREQ_REF;
/* 0x0124*/    s32                FRI_F_REF;
/* 0x0128*/    s32                F_ALIGN;
/* 0x012C*/    s32                F_BRK;
/* 0x0130*/    s32                F_BRK_OFF;
/* 0x0134*/    s32                F_BRK_ON;
/* 0x0138*/    s32                F_DELAY_DRV;
/* 0x013C*/    s32                F_DRV;
/* 0x0140*/    s32                F_IN_AOUT;
/* 0x0144*/    s32                F_IN_AUTOVENTIL;
/* 0x0148*/    s32                F_OUT;
/* 0x014C*/    s32                F_OUT_ABS;
/* 0x0150*/    s32                F_PICKUP;
/* 0x0154*/    s32                F_REF_AIN_1;
/* 0x0158*/    s32                F_REF_AIN_2;
/* 0x015C*/    s32                F_REF_AIN_3;
/* 0x0160*/    s32                F_REF_AIN_4;
/* 0x0164*/    s32                F_REF_AIN_5;
/* 0x0168*/    s32                F_REF_AUTOADJ_PID;
/* 0x016C*/    s32                F_REF_CLEAN;
/* 0x0170*/    s32                F_REF_DIN;
/* 0x0174*/    s32                F_REF_DIN_UP_DOWN;
/* 0x0178*/    s32                F_REF_DRV;
/* 0x017C*/    s32                F_ROTOR;
/* 0x0180*/    s32                F_TEK_D;
/* 0x0184*/    s32                I_ACT;
/* 0x0188*/    s32                I_FUL;
/* 0x018C*/    s32                I_REACT;
/* 0x0190*/    s32                I_U;
/* 0x0194*/    s32                I_V;
/* 0x0198*/    s32                I_W;
/* 0x019C*/    s32                KALENDAR_F_REF;
/* 0x01A0*/    s32                KALENDAR_REF;
/* 0x01A4*/    s32                KP;
/* 0x01A8*/    s32                LOW_UIN_KKOR_WARN;
/* 0x01AC*/    s32                ME;
/* 0x01B0*/    s32                ME_Z_IQ;
/* 0x01B4*/    s32                MON_F_REF;
/* 0x01B8*/    s32                MOT_MAX_SPD;
/* 0x01BC*/    s32                NET00002;
/* 0x01C0*/    s32                NET00006;
/* 0x01C4*/    s32                NET00013;
/* 0x01C8*/    s32                NET00021;
/* 0x01CC*/    s32                NET00030;
/* 0x01D0*/    s32                NET00037;
/* 0x01D4*/    s32                NET00045;
/* 0x01D8*/    s32                NET00048;
/* 0x01DC*/    s32                NET00054;
/* 0x01E0*/    s32                NET00066;
/* 0x01E4*/    s32                NET00067;
/* 0x01E8*/    s32                NET00075;
/* 0x01EC*/    s32                NET00079;
/* 0x01F0*/    s32                NET00080;
/* 0x01F4*/    s32                NET00083;
/* 0x01F8*/    s32                NET00087;
/* 0x01FC*/    s32                NET00089;
/* 0x0200*/    s32                NET00091;
/* 0x0204*/    s32                NET00093;
/* 0x0208*/    s32                NET00095;
/* 0x020C*/    s32                NET00096;
/* 0x0210*/    s32                NET00097;
/* 0x0214*/    s32                NET00099;
/* 0x0218*/    s32                NET00100;
/* 0x021C*/    s32                NET00101;
/* 0x0220*/    s32                NET00102;
/* 0x0224*/    s32                NET00107;
/* 0x0228*/    s32                NET00109;
/* 0x022C*/    s32                NET00111;
/* 0x0230*/    s32                NET00119;
/* 0x0234*/    s32                NET00125;
/* 0x0238*/    s32                NET00128;
/* 0x023C*/    s32                NET00133;
/* 0x0240*/    s32                NET00140;
/* 0x0244*/    s32                NET00141;
/* 0x0248*/    s32                NET00143;
/* 0x024C*/    s32                NET00153;
/* 0x0250*/    s32                NET00155;
/* 0x0254*/    s32                NET00172;
/* 0x0258*/    s32                NET00178;
/* 0x025C*/    s32                NET00181;
/* 0x0260*/    s32                NET00186;
/* 0x0264*/    s32                NET00199;
/* 0x0268*/    s32                NET00203;
/* 0x026C*/    s32                NET00206;
/* 0x0270*/    s32                NET00207;
/* 0x0274*/    s32                NET00209;
/* 0x0278*/    s32                NET00213;
/* 0x027C*/    s32                NET00216;
/* 0x0280*/    s32                NET00218;
/* 0x0284*/    s32                NET00221;
/* 0x0288*/    s32                NET00222;
/* 0x028C*/    s32                NET00225;
/* 0x0290*/    s32                NET00226;
/* 0x0294*/    s32                NET00228;
/* 0x0298*/    s32                NET00231;
/* 0x029C*/    s32                NET00232;
/* 0x02A0*/    s32                NET00236;
/* 0x02A4*/    s32                NET00239;
/* 0x02A8*/    s32                NET00247;
/* 0x02AC*/    s32                NET00249;
/* 0x02B0*/    s32                NET00250;
/* 0x02B4*/    s32                NET00257;
/* 0x02B8*/    s32                NET00269;
/* 0x02BC*/    s32                NET00272;
/* 0x02C0*/    s32                NET00273;
/* 0x02C4*/    s32                NET00277;
/* 0x02C8*/    s32                NET00278;
/* 0x02CC*/    s32                NET00279;
/* 0x02D0*/    s32                NET00281;
/* 0x02D4*/    s32                NET00282;
/* 0x02D8*/    s32                NET00284;
/* 0x02DC*/    s32                NET00289;
/* 0x02E0*/    s32                NET00290;
/* 0x02E4*/    s32                NET00291;
/* 0x02E8*/    s32                NET00292;
/* 0x02EC*/    s32                NET00298;
/* 0x02F0*/    s32                NET00301;
/* 0x02F4*/    s32                NET00306;
/* 0x02F8*/    s32                NET00307;
/* 0x02FC*/    s32                NET00309;
/* 0x0300*/    s32                NET00311;
/* 0x0304*/    s32                NET00314;
/* 0x0308*/    s32                NET00317;
/* 0x030C*/    s32                NET00319;
/* 0x0310*/    s32                NET00322;
/* 0x0314*/    s32                NET00332;
/* 0x0318*/    s32                NET00334;
/* 0x031C*/    s32                NET00335;
/* 0x0320*/    s32                NET00336;
/* 0x0324*/    s32                NET00337;
/* 0x0328*/    s32                NET00338;
/* 0x032C*/    s32                NET00340;
/* 0x0330*/    s32                NET00341;
/* 0x0334*/    s32                NET00342;
/* 0x0338*/    s32                NET00344;
/* 0x033C*/    s32                NET00346;
/* 0x0340*/    s32                NET00348;
/* 0x0344*/    s32                NET00369;
/* 0x0348*/    s32                NET00371;
/* 0x034C*/    s32                NET00372;
/* 0x0350*/    s32                NET00373;
/* 0x0354*/    s32                NET00374;
/* 0x0358*/    s32                NET00376;
/* 0x035C*/    s32                NET00378;
/* 0x0360*/    s32                NET00379;
/* 0x0364*/    s32                NET00380;
/* 0x0368*/    s32                NET00381;
/* 0x036C*/    s32                NET00385;
/* 0x0370*/    s32                NET00386;
/* 0x0374*/    s32                NET00393;
/* 0x0378*/    s32                NET00395;
/* 0x037C*/    s32                NET00402;
/* 0x0380*/    s32                NET00437;
/* 0x0384*/    s32                NET00441;
/* 0x0388*/    s32                NET00442;
/* 0x038C*/    s32                NET00445;
/* 0x0390*/    s32                NET00446;
/* 0x0394*/    s32                NET00447;
/* 0x0398*/    s32                NET00451;
/* 0x039C*/    s32                NET00454;
/* 0x03A0*/    s32                NET00455;
/* 0x03A4*/    s32                NET00459;
/* 0x03A8*/    s32                NET00464;
/* 0x03AC*/    s32                NET00475;
/* 0x03B0*/    s32                NET00481;
/* 0x03B4*/    s32                NET00486;
/* 0x03B8*/    s32                NET00489;
/* 0x03BC*/    s32                NET00496;
/* 0x03C0*/    s32                NET00498;
/* 0x03C4*/    s32                NET00500;
/* 0x03C8*/    s32                NET00542;
/* 0x03CC*/    s32                NET00544;
/* 0x03D0*/    s32                NET00547;
/* 0x03D4*/    s32                NET00548;
/* 0x03D8*/    s32                NET00553;
/* 0x03DC*/    s32                NET00554;
/* 0x03E0*/    s32                NET00555;
/* 0x03E4*/    s32                NET00556;
/* 0x03E8*/    s32                NET00558;
/* 0x03EC*/    s32                NET00560;
/* 0x03F0*/    s32                NET00563;
/* 0x03F4*/    s32                NET00564;
/* 0x03F8*/    s32                NET00573;
/* 0x03FC*/    s32                NET00574;
/* 0x0400*/    s32                NET00575;
/* 0x0404*/    s32                NET00590;
/* 0x0408*/    s32                NET00605;
/* 0x040C*/    s32                NET00610;
/* 0x0410*/    s32                NET00669;
/* 0x0414*/    s32                NET00672;
/* 0x0418*/    s32                NET00679;
/* 0x041C*/    s32                NET00680;
/* 0x0420*/    s32                NET00681;
/* 0x0424*/    s32                NET00682;
/* 0x0428*/    s32                NET00684;
/* 0x042C*/    s32                NET00686;
/* 0x0430*/    s32                NET00687;
/* 0x0434*/    s32                NET00694;
/* 0x0438*/    s32                NET00704;
/* 0x043C*/    s32                NET00707;
/* 0x0440*/    s32                NET00720;
/* 0x0444*/    s32                NET00723;
/* 0x0448*/    s32                NET00724;
/* 0x044C*/    s32                NET00731;
/* 0x0450*/    s32                NET00755;
/* 0x0454*/    s32                NET00756;
/* 0x0458*/    s32                NET00761;
/* 0x045C*/    s32                NET00770;
/* 0x0460*/    s32                NET00778;
/* 0x0464*/    s32                NET00781;
/* 0x0468*/    s32                NET00783;
/* 0x046C*/    s32                NET00785;
/* 0x0470*/    s32                NET00786;
/* 0x0474*/    s32                NET00797;
/* 0x0478*/    s32                NET00841;
/* 0x047C*/    s32                NET00843;
/* 0x0480*/    s32                NET00849;
/* 0x0484*/    s32                NET00852;
/* 0x0488*/    s32                NET00853;
/* 0x048C*/    s32                NET00869;
/* 0x0490*/    s32                NET00870;
/* 0x0494*/    s32                NET00887;
/* 0x0498*/    s32                NET00888;
/* 0x049C*/    s32                NET00889;
/* 0x04A0*/    s32                NET00890;
/* 0x04A4*/    s32                NET00891;
/* 0x04A8*/    s32                NET00900;
/* 0x04AC*/    s32                NET00926;
/* 0x04B0*/    s32                NET00927;
/* 0x04B4*/    s32                NET00941;
/* 0x04B8*/    s32                NET00945;
/* 0x04BC*/    s32                NET00946;
/* 0x04C0*/    s32                NET00947;
/* 0x04C4*/    s32                NET00948;
/* 0x04C8*/    s32                NET00949;
/* 0x04CC*/    s32                NET00950;
/* 0x04D0*/    s32                NET00951;
/* 0x04D4*/    s32                NET00952;
/* 0x04D8*/    s32                NET00953;
/* 0x04DC*/    s32                NET00954;
/* 0x04E0*/    s32                NET00961;
/* 0x04E4*/    s32                NET00964;
/* 0x04E8*/    s32                NET00970;
/* 0x04EC*/    s32                NET01076;
/* 0x04F0*/    s32                NET01077;
/* 0x04F4*/    s32                NET01080;
/* 0x04F8*/    s32                NET01082;
/* 0x04FC*/    s32                NET01083;
/* 0x0500*/    s32                NET01086;
/* 0x0504*/    s32                NET01087;
/* 0x0508*/    s32                NET01089;
/* 0x050C*/    s32                NOM_TORQ;
/* 0x0510*/    s32                OBRATN_SVIAZ_PID;
/* 0x0514*/    s32                OBRATN_SVIAZ_PID_AOUT;
/* 0x0518*/    s32                OS_PID_FUNC;
/* 0x051C*/    s32                OS_PID_FUNC_FC;
/* 0x0520*/    s32                PID_MAX_VAL;
/* 0x0524*/    s32                P_ACT;
/* 0x0528*/    s32                P_FULL;
/* 0x052C*/    s32                P_REACT;
/* 0x0530*/    s32                P_TEK_D;
/* 0x0534*/    s32                REG_IQ_OUT;
/* 0x0538*/    s32                SAT_F_REF;
/* 0x053C*/    s32                SPM_REF;
/* 0x0540*/    s32                SUN_F_REF;
/* 0x0544*/    s32                THU_F_REF;
/* 0x0548*/    s32                TIME_RELE_F_REF;
/* 0x054C*/    s32                TUE_F_REF;
/* 0x0550*/    s32                T_MAX_LIM;
/* 0x0554*/    s32                UD_FAST;
/* 0x0558*/    s32                UD_TEK;
/* 0x055C*/    s32                UD_TORM_MAX;
/* 0x0560*/    s32                UD_TORM_MIN;
/* 0x0564*/    s32                UIN_MAX;
/* 0x0568*/    s32                UIN_MIN;
/* 0x056C*/    s32                UNIX_TIME;
/* 0x0570*/    s32                UST_FMAX_REG;
/* 0x0574*/    s32                UST_FMIN_REG;
/* 0x0578*/    s32                UST_F_ALIGN;
/* 0x057C*/    s32                UST_F_MAX;
/* 0x0580*/    s32                UST_F_MIN;
/* 0x0584*/    s32                UST_F_NOM;
/* 0x0588*/    s32                UST_F_PUSK;
/* 0x058C*/    s32                UST_F_REF;
/* 0x0590*/    s32                UST_F_ZAD_1;
/* 0x0594*/    s32                UST_F_ZAD_10;
/* 0x0598*/    s32                UST_F_ZAD_11;
/* 0x059C*/    s32                UST_F_ZAD_12;
/* 0x05A0*/    s32                UST_F_ZAD_13;
/* 0x05A4*/    s32                UST_F_ZAD_14;
/* 0x05A8*/    s32                UST_F_ZAD_15;
/* 0x05AC*/    s32                UST_F_ZAD_16;
/* 0x05B0*/    s32                UST_F_ZAD_17;
/* 0x05B4*/    s32                UST_F_ZAD_18;
/* 0x05B8*/    s32                UST_F_ZAD_19;
/* 0x05BC*/    s32                UST_F_ZAD_2;
/* 0x05C0*/    s32                UST_F_ZAD_20;
/* 0x05C4*/    s32                UST_F_ZAD_3;
/* 0x05C8*/    s32                UST_F_ZAD_4;
/* 0x05CC*/    s32                UST_F_ZAD_5;
/* 0x05D0*/    s32                UST_F_ZAD_6;
/* 0x05D4*/    s32                UST_F_ZAD_7;
/* 0x05D8*/    s32                UST_F_ZAD_8;
/* 0x05DC*/    s32                UST_F_ZAD_9;
/* 0x05E0*/    s32                UST_I_LOSS;
/* 0x05E4*/    s32                UST_I_NOM_MOT;
/* 0x05E8*/    s32                UST_REF_1;
/* 0x05EC*/    s32                UST_REF_10;
/* 0x05F0*/    s32                UST_REF_11;
/* 0x05F4*/    s32                UST_REF_12;
/* 0x05F8*/    s32                UST_REF_13;
/* 0x05FC*/    s32                UST_REF_14;
/* 0x0600*/    s32                UST_REF_15;
/* 0x0604*/    s32                UST_REF_16;
/* 0x0608*/    s32                UST_REF_17;
/* 0x060C*/    s32                UST_REF_18;
/* 0x0610*/    s32                UST_REF_19;
/* 0x0614*/    s32                UST_REF_2;
/* 0x0618*/    s32                UST_REF_20;
/* 0x061C*/    s32                UST_REF_3;
/* 0x0620*/    s32                UST_REF_4;
/* 0x0624*/    s32                UST_REF_5;
/* 0x0628*/    s32                UST_REF_6;
/* 0x062C*/    s32                UST_REF_7;
/* 0x0630*/    s32                UST_REF_8;
/* 0x0634*/    s32                UST_REF_9;
/* 0x0638*/    s32                U_DRV;
/* 0x063C*/    s32                U_OUT;
/* 0x0640*/    s32                WED_F_REF;
/* 0x0644*/    s32                ZADANIE_DLA_PID;
/* 0x0648*/    s32                ZADANIE_DLA_PID_AOUT;
/* 0x064C*/    s32                Fict_S32;
/* 0x0650*/    s16                Net_0;
/* 0x0652*/    s16                Net_1;
/* 0x0654*/    s16                Net_2;
/* 0x0656*/    s16                Net_3;
/* 0x0658*/    s16                Net_4;
/* 0x065A*/    s16                Net_5;
/* 0x065C*/    s16                Net_6;
/* 0x065E*/    s16                Net_7;
/* 0x0660*/    s16                Net_8;
/* 0x0662*/    s16                Net_9;
/* 0x0664*/    s16                Net_10;
/* 0x0666*/    s16                Net_11;
/* 0x0668*/    s16                Net_12;
/* 0x066A*/    s16                Net_13;
/* 0x066C*/    s16                Net_14;
/* 0x066E*/    s16                Net_15;
/* 0x0670*/    s16                Net_16;
/* 0x0672*/    s16                Net_17;
/* 0x0674*/    s16                Net_18;
/* 0x0676*/    s16                Net_19;
/* 0x0678*/    s16                Net_20;
/* 0x067A*/    s16                Net_21;
/* 0x067C*/    s16                Net_22;
/* 0x067E*/    s16                Net_23;
/* 0x0680*/    s16                Net_24;
/* 0x0682*/    s16                Net_25;
/* 0x0684*/    s16                Net_26;
/* 0x0686*/    s16                Net_27;
/* 0x0688*/    s16                Net_28;
/* 0x068A*/    s16                Net_29;
/* 0x068C*/    s16                Net_30;
/* 0x068E*/    s16                Net_31;
/* 0x0690*/    s16                Net_32;
/* 0x0692*/    s16                Net_33;
/* 0x0694*/    s16                Net_34;
/* 0x0696*/    s16                Net_35;
/* 0x0698*/    s16                Net_36;
/* 0x069A*/    s16                Net_37;
/* 0x069C*/    s16                Net_38;
/* 0x069E*/    s16                Net_39;
/* 0x06A0*/    s16                Net_40;
/* 0x06A2*/    s16                FORMAT_XX_X_PROC;
/* 0x06A4*/    s16                ACC_TIME;
/* 0x06A6*/    s16                ACKFAIL_TOUART;
/* 0x06A8*/    s16                ACTIVE_CHANLE;
/* 0x06AA*/    s16                AIN1_ALARM_CODE;
/* 0x06AC*/    s16                AIN1_FAIL_ACTION;
/* 0x06AE*/    s16                AIN1_FAIL_CODE;
/* 0x06B0*/    s16                AIN2_ALARM_CODE;
/* 0x06B2*/    s16                AIN2_FAIL_ACTION;
/* 0x06B4*/    s16                AIN2_FAIL_CODE;
/* 0x06B6*/    s16                AIN3_ALARM_CODE;
/* 0x06B8*/    s16                AIN3_FAIL_ACTION;
/* 0x06BA*/    s16                AIN3_FAIL_CODE;
/* 0x06BC*/    s16                AIN4_ALARM_CODE;
/* 0x06BE*/    s16                AIN4_FAIL_ACTION;
/* 0x06C0*/    s16                AIN4_FAIL_CODE;
/* 0x06C2*/    s16                AIN5_ALARM_CODE;
/* 0x06C4*/    s16                AIN5_FAIL_ACTION;
/* 0x06C6*/    s16                AIN5_FAIL_CODE;
/* 0x06C8*/    s16                AIN_DEL_CONTR;
/* 0x06CA*/    s16                AIN_DEL_OFF;
/* 0x06CC*/    s16                AIN_NORM_WAITE;
/* 0x06CE*/    s16                AIN_TYME_TO_APV;
/* 0x06D0*/    s16                AIN_UST_NUM_APV;
/* 0x06D2*/    s16                APVTIME_SEC;
/* 0x06D4*/    s16                AVENT_EN;
/* 0x06D6*/    s16                BASE_A;
/* 0x06D8*/    s16                BASE_KW;
/* 0x06DA*/    s16                BASE_V;
/* 0x06DC*/    s16                BRAKE_EN;
/* 0x06DE*/    s16                BRAKING_TEMP;
/* 0x06E0*/    s16                BRAKING_TYPE;
/* 0x06E2*/    s16                CASCAD;
/* 0x06E4*/    s16                CHAN_CNT_1;
/* 0x06E6*/    s16                CHAN_SEL;
/* 0x06E8*/    s16                CHAN_TASK_1;
/* 0x06EA*/    s16                CN_S;
/* 0x06EC*/    s16                COMAND_MACROS_CONTROL;
/* 0x06EE*/    s16                COMAND_MACROS_LIFT;
/* 0x06F0*/    s16                COMAND_MACROS_TASK;
/* 0x06F2*/    s16                DAILY_OFF_T1;
/* 0x06F4*/    s16                DAILY_OFF_T2;
/* 0x06F6*/    s16                DAILY_OFF_T3;
/* 0x06F8*/    s16                DAILY_OFF_T4;
/* 0x06FA*/    s16                DAILY_OFF_T5;
/* 0x06FC*/    s16                DAILY_ON_T1;
/* 0x06FE*/    s16                DAILY_ON_T2;
/* 0x0700*/    s16                DAILY_ON_T3;
/* 0x0702*/    s16                DAILY_ON_T4;
/* 0x0704*/    s16                DAILY_ON_T5;
/* 0x0706*/    s16                DATE_FAIL;
/* 0x0708*/    s16                DAY;
/* 0x070A*/    s16                DEC_TIME;
/* 0x070C*/    s16                DF_NUM_SEL;
/* 0x070E*/    s16                DF_REVERS;
/* 0x0710*/    s16                DIN07;
/* 0x0712*/    s16                DIN10_TEK;
/* 0x0714*/    s16                DIN11_TEK;
/* 0x0716*/    s16                DIN12_TEK;
/* 0x0718*/    s16                DIN1_12;
/* 0x071A*/    s16                DIN1_TEK;
/* 0x071C*/    s16                DIN2_TEK;
/* 0x071E*/    s16                DIN3_TEK;
/* 0x0720*/    s16                DIN4_TEK;
/* 0x0722*/    s16                DIN5_TEK;
/* 0x0724*/    s16                DIN6_TEK;
/* 0x0726*/    s16                DIN7_TEK;
/* 0x0728*/    s16                DIN8_TEK;
/* 0x072A*/    s16                DIN9_TEK;
/* 0x072C*/    s16                DIN_CONT;
/* 0x072E*/    s16                DOUT_1_12;
/* 0x0730*/    s16                ENC;
/* 0x0732*/    s16                ERR_MICROPROG;
/* 0x0734*/    s16                ERR_MICRO_2;
/* 0x0736*/    s16                FAIL_32_TO_47;
/* 0x0738*/    s16                FAIL_48_TO_63;
/* 0x073A*/    s16                FAIL_64_TO_79;
/* 0x073C*/    s16                FAIL_FIX_DRV;
/* 0x073E*/    s16                FAIL_MASK_0;
/* 0x0740*/    s16                FAIL_MASK_1;
/* 0x0742*/    s16                FAIL_TEK_DRV;
/* 0x0744*/    s16                FM_F_SOURCE;
/* 0x0746*/    s16                FORMAT_AIN_1;
/* 0x0748*/    s16                FORMAT_AIN_2;
/* 0x074A*/    s16                FORMAT_AIN_3;
/* 0x074C*/    s16                FORMAT_AIN_4;
/* 0x074E*/    s16                FORMAT_AIN_5;
/* 0x0750*/    s16                FORMAT_AOUT1;
/* 0x0752*/    s16                FORMAT_AOUT2;
/* 0x0754*/    s16                FORMAT_PID;
/* 0x0756*/    s16                FORWARD;
/* 0x0758*/    s16                FOUT_FAIL;
/* 0x075A*/    s16                FRI_OFF_T;
/* 0x075C*/    s16                FRI_ON_T;
/* 0x075E*/    s16                FUNCTIONAL;
/* 0x0760*/    s16                F_MOT_UNIT;
/* 0x0762*/    s16                GT_FORMAT;
/* 0x0764*/    s16                HOUR;
/* 0x0766*/    s16                IACT_FAIL;
/* 0x0768*/    s16                IA_FAIL;
/* 0x076A*/    s16                IB_FAIL;
/* 0x076C*/    s16                IC_FAIL;
/* 0x076E*/    s16                IFULL_FAIL;
/* 0x0770*/    s16                INDEX;
/* 0x0772*/    s16                INDEXFAIL;
/* 0x0774*/    s16                INDWARN;
/* 0x0776*/    s16                I_USTIR;
/* 0x0778*/    s16                J_AUTO_CALC;
/* 0x077A*/    s16                KOLV_APV;
/* 0x077C*/    s16                K_BELT_DNUM;
/* 0x077E*/    s16                K_BELT_NUM;
/* 0x0780*/    s16                K_GEAR_DNUM;
/* 0x0782*/    s16                K_GEAR_NUM;
/* 0x0784*/    s16                MAX_PID_ASC;
/* 0x0786*/    s16                ME_BASE;
/* 0x0788*/    s16                ME_FAST;
/* 0x078A*/    s16                ME_Z;
/* 0x078C*/    s16                MINUTE;
/* 0x078E*/    s16                MIN_PID_ASC;
/* 0x0790*/    s16                MONTH;
/* 0x0792*/    s16                MON_OFF_T;
/* 0x0794*/    s16                MON_ON_T;
/* 0x0796*/    s16                MOT1_4_EN;
/* 0x0798*/    s16                NET00000;
/* 0x079A*/    s16                NET00001;
/* 0x079C*/    s16                NET00003;
/* 0x079E*/    s16                NET00004;
/* 0x07A0*/    s16                NET00005;
/* 0x07A2*/    s16                NET00007;
/* 0x07A4*/    s16                NET00008;
/* 0x07A6*/    s16                NET00009;
/* 0x07A8*/    s16                NET00010;
/* 0x07AA*/    s16                NET00011;
/* 0x07AC*/    s16                NET00012;
/* 0x07AE*/    s16                NET00014;
/* 0x07B0*/    s16                NET00015;
/* 0x07B2*/    s16                NET00017;
/* 0x07B4*/    s16                NET00018;
/* 0x07B6*/    s16                NET00019;
/* 0x07B8*/    s16                NET00020;
/* 0x07BA*/    s16                NET00023;
/* 0x07BC*/    s16                NET00025;
/* 0x07BE*/    s16                NET00026;
/* 0x07C0*/    s16                NET00027;
/* 0x07C2*/    s16                NET00028;
/* 0x07C4*/    s16                NET00029;
/* 0x07C6*/    s16                NET00032;
/* 0x07C8*/    s16                NET00034;
/* 0x07CA*/    s16                NET00035;
/* 0x07CC*/    s16                NET00036;
/* 0x07CE*/    s16                NET00038;
/* 0x07D0*/    s16                NET00039;
/* 0x07D2*/    s16                NET00040;
/* 0x07D4*/    s16                NET00041;
/* 0x07D6*/    s16                NET00042;
/* 0x07D8*/    s16                NET00043;
/* 0x07DA*/    s16                NET00044;
/* 0x07DC*/    s16                NET00046;
/* 0x07DE*/    s16                NET00047;
/* 0x07E0*/    s16                NET00049;
/* 0x07E2*/    s16                NET00050;
/* 0x07E4*/    s16                NET00051;
/* 0x07E6*/    s16                NET00052;
/* 0x07E8*/    s16                NET00053;
/* 0x07EA*/    s16                NET00055;
/* 0x07EC*/    s16                NET00057;
/* 0x07EE*/    s16                NET00058;
/* 0x07F0*/    s16                NET00060;
/* 0x07F2*/    s16                NET00061;
/* 0x07F4*/    s16                NET00062;
/* 0x07F6*/    s16                NET00063;
/* 0x07F8*/    s16                NET00064;
/* 0x07FA*/    s16                NET00065;
/* 0x07FC*/    s16                NET00068;
/* 0x07FE*/    s16                NET00069;
/* 0x0800*/    s16                NET00070;
/* 0x0802*/    s16                NET00071;
/* 0x0804*/    s16                NET00072;
/* 0x0806*/    s16                NET00073;
/* 0x0808*/    s16                NET00074;
/* 0x080A*/    s16                NET00076;
/* 0x080C*/    s16                NET00077;
/* 0x080E*/    s16                NET00078;
/* 0x0810*/    s16                NET00081;
/* 0x0812*/    s16                NET00082;
/* 0x0814*/    s16                NET00084;
/* 0x0816*/    s16                NET00085;
/* 0x0818*/    s16                NET00088;
/* 0x081A*/    s16                NET00090;
/* 0x081C*/    s16                NET00092;
/* 0x081E*/    s16                NET00094;
/* 0x0820*/    s16                NET00098;
/* 0x0822*/    s16                NET00103;
/* 0x0824*/    s16                NET00104;
/* 0x0826*/    s16                NET00105;
/* 0x0828*/    s16                NET00106;
/* 0x082A*/    s16                NET00110;
/* 0x082C*/    s16                NET00112;
/* 0x082E*/    s16                NET00113;
/* 0x0830*/    s16                NET00114;
/* 0x0832*/    s16                NET00115;
/* 0x0834*/    s16                NET00116;
/* 0x0836*/    s16                NET00117;
/* 0x0838*/    s16                NET00118;
/* 0x083A*/    s16                NET00120;
/* 0x083C*/    s16                NET00122;
/* 0x083E*/    s16                NET00123;
/* 0x0840*/    s16                NET00124;
/* 0x0842*/    s16                NET00126;
/* 0x0844*/    s16                NET00127;
/* 0x0846*/    s16                NET00129;
/* 0x0848*/    s16                NET00130;
/* 0x084A*/    s16                NET00131;
/* 0x084C*/    s16                NET00132;
/* 0x084E*/    s16                NET00134;
/* 0x0850*/    s16                NET00135;
/* 0x0852*/    s16                NET00136;
/* 0x0854*/    s16                NET00137;
/* 0x0856*/    s16                NET00138;
/* 0x0858*/    s16                NET00142;
/* 0x085A*/    s16                NET00145;
/* 0x085C*/    s16                NET00147;
/* 0x085E*/    s16                NET00148;
/* 0x0860*/    s16                NET00149;
/* 0x0862*/    s16                NET00150;
/* 0x0864*/    s16                NET00151;
/* 0x0866*/    s16                NET00152;
/* 0x0868*/    s16                NET00154;
/* 0x086A*/    s16                NET00156;
/* 0x086C*/    s16                NET00157;
/* 0x086E*/    s16                NET00158;
/* 0x0870*/    s16                NET00159;
/* 0x0872*/    s16                NET00160;
/* 0x0874*/    s16                NET00161;
/* 0x0876*/    s16                NET00162;
/* 0x0878*/    s16                NET00163;
/* 0x087A*/    s16                NET00165;
/* 0x087C*/    s16                NET00167;
/* 0x087E*/    s16                NET00169;
/* 0x0880*/    s16                NET00170;
/* 0x0882*/    s16                NET00171;
/* 0x0884*/    s16                NET00173;
/* 0x0886*/    s16                NET00174;
/* 0x0888*/    s16                NET00175;
/* 0x088A*/    s16                NET00176;
/* 0x088C*/    s16                NET00177;
/* 0x088E*/    s16                NET00179;
/* 0x0890*/    s16                NET00180;
/* 0x0892*/    s16                NET00182;
/* 0x0894*/    s16                NET00183;
/* 0x0896*/    s16                NET00185;
/* 0x0898*/    s16                NET00187;
/* 0x089A*/    s16                NET00188;
/* 0x089C*/    s16                NET00189;
/* 0x089E*/    s16                NET00190;
/* 0x08A0*/    s16                NET00191;
/* 0x08A2*/    s16                NET00192;
/* 0x08A4*/    s16                NET00193;
/* 0x08A6*/    s16                NET00194;
/* 0x08A8*/    s16                NET00195;
/* 0x08AA*/    s16                NET00197;
/* 0x08AC*/    s16                NET00198;
/* 0x08AE*/    s16                NET00200;
/* 0x08B0*/    s16                NET00201;
/* 0x08B2*/    s16                NET00202;
/* 0x08B4*/    s16                NET00204;
/* 0x08B6*/    s16                NET00205;
/* 0x08B8*/    s16                NET00208;
/* 0x08BA*/    s16                NET00211;
/* 0x08BC*/    s16                NET00212;
/* 0x08BE*/    s16                NET00214;
/* 0x08C0*/    s16                NET00215;
/* 0x08C2*/    s16                NET00217;
/* 0x08C4*/    s16                NET00219;
/* 0x08C6*/    s16                NET00220;
/* 0x08C8*/    s16                NET00223;
/* 0x08CA*/    s16                NET00224;
/* 0x08CC*/    s16                NET00227;
/* 0x08CE*/    s16                NET00229;
/* 0x08D0*/    s16                NET00230;
/* 0x08D2*/    s16                NET00233;
/* 0x08D4*/    s16                NET00234;
/* 0x08D6*/    s16                NET00235;
/* 0x08D8*/    s16                NET00237;
/* 0x08DA*/    s16                NET00238;
/* 0x08DC*/    s16                NET00240;
/* 0x08DE*/    s16                NET00241;
/* 0x08E0*/    s16                NET00242;
/* 0x08E2*/    s16                NET00243;
/* 0x08E4*/    s16                NET00244;
/* 0x08E6*/    s16                NET00246;
/* 0x08E8*/    s16                NET00248;
/* 0x08EA*/    s16                NET00251;
/* 0x08EC*/    s16                NET00253;
/* 0x08EE*/    s16                NET00254;
/* 0x08F0*/    s16                NET00255;
/* 0x08F2*/    s16                NET00256;
/* 0x08F4*/    s16                NET00258;
/* 0x08F6*/    s16                NET00259;
/* 0x08F8*/    s16                NET00260;
/* 0x08FA*/    s16                NET00261;
/* 0x08FC*/    s16                NET00262;
/* 0x08FE*/    s16                NET00263;
/* 0x0900*/    s16                NET00264;
/* 0x0902*/    s16                NET00265;
/* 0x0904*/    s16                NET00266;
/* 0x0906*/    s16                NET00267;
/* 0x0908*/    s16                NET00268;
/* 0x090A*/    s16                NET00270;
/* 0x090C*/    s16                NET00271;
/* 0x090E*/    s16                NET00274;
/* 0x0910*/    s16                NET00276;
/* 0x0912*/    s16                NET00280;
/* 0x0914*/    s16                NET00283;
/* 0x0916*/    s16                NET00286;
/* 0x0918*/    s16                NET00287;
/* 0x091A*/    s16                NET00288;
/* 0x091C*/    s16                NET00293;
/* 0x091E*/    s16                NET00294;
/* 0x0920*/    s16                NET00295;
/* 0x0922*/    s16                NET00296;
/* 0x0924*/    s16                NET00297;
/* 0x0926*/    s16                NET00299;
/* 0x0928*/    s16                NET00300;
/* 0x092A*/    s16                NET00302;
/* 0x092C*/    s16                NET00303;
/* 0x092E*/    s16                NET00304;
/* 0x0930*/    s16                NET00305;
/* 0x0932*/    s16                NET00308;
/* 0x0934*/    s16                NET00310;
/* 0x0936*/    s16                NET00312;
/* 0x0938*/    s16                NET00313;
/* 0x093A*/    s16                NET00315;
/* 0x093C*/    s16                NET00316;
/* 0x093E*/    s16                NET00318;
/* 0x0940*/    s16                NET00321;
/* 0x0942*/    s16                NET00323;
/* 0x0944*/    s16                NET00324;
/* 0x0946*/    s16                NET00325;
/* 0x0948*/    s16                NET00326;
/* 0x094A*/    s16                NET00327;
/* 0x094C*/    s16                NET00328;
/* 0x094E*/    s16                NET00331;
/* 0x0950*/    s16                NET00333;
/* 0x0952*/    s16                NET00339;
/* 0x0954*/    s16                NET00343;
/* 0x0956*/    s16                NET00345;
/* 0x0958*/    s16                NET00347;
/* 0x095A*/    s16                NET00349;
/* 0x095C*/    s16                NET00350;
/* 0x095E*/    s16                NET00351;
/* 0x0960*/    s16                NET00353;
/* 0x0962*/    s16                NET00354;
/* 0x0964*/    s16                NET00355;
/* 0x0966*/    s16                NET00357;
/* 0x0968*/    s16                NET00358;
/* 0x096A*/    s16                NET00359;
/* 0x096C*/    s16                NET00360;
/* 0x096E*/    s16                NET00361;
/* 0x0970*/    s16                NET00362;
/* 0x0972*/    s16                NET00363;
/* 0x0974*/    s16                NET00364;
/* 0x0976*/    s16                NET00365;
/* 0x0978*/    s16                NET00367;
/* 0x097A*/    s16                NET00368;
/* 0x097C*/    s16                NET00370;
/* 0x097E*/    s16                NET00375;
/* 0x0980*/    s16                NET00377;
/* 0x0982*/    s16                NET00382;
/* 0x0984*/    s16                NET00383;
/* 0x0986*/    s16                NET00384;
/* 0x0988*/    s16                NET00387;
/* 0x098A*/    s16                NET00388;
/* 0x098C*/    s16                NET00389;
/* 0x098E*/    s16                NET00390;
/* 0x0990*/    s16                NET00391;
/* 0x0992*/    s16                NET00392;
/* 0x0994*/    s16                NET00394;
/* 0x0996*/    s16                NET00397;
/* 0x0998*/    s16                NET00398;
/* 0x099A*/    s16                NET00400;
/* 0x099C*/    s16                NET00401;
/* 0x099E*/    s16                NET00403;
/* 0x09A0*/    s16                NET00404;
/* 0x09A2*/    s16                NET00405;
/* 0x09A4*/    s16                NET00406;
/* 0x09A6*/    s16                NET00407;
/* 0x09A8*/    s16                NET00409;
/* 0x09AA*/    s16                NET00411;
/* 0x09AC*/    s16                NET00412;
/* 0x09AE*/    s16                NET00413;
/* 0x09B0*/    s16                NET00414;
/* 0x09B2*/    s16                NET00415;
/* 0x09B4*/    s16                NET00416;
/* 0x09B6*/    s16                NET00417;
/* 0x09B8*/    s16                NET00418;
/* 0x09BA*/    s16                NET00419;
/* 0x09BC*/    s16                NET00420;
/* 0x09BE*/    s16                NET00421;
/* 0x09C0*/    s16                NET00423;
/* 0x09C2*/    s16                NET00424;
/* 0x09C4*/    s16                NET00425;
/* 0x09C6*/    s16                NET00426;
/* 0x09C8*/    s16                NET00427;
/* 0x09CA*/    s16                NET00428;
/* 0x09CC*/    s16                NET00429;
/* 0x09CE*/    s16                NET00431;
/* 0x09D0*/    s16                NET00432;
/* 0x09D2*/    s16                NET00433;
/* 0x09D4*/    s16                NET00434;
/* 0x09D6*/    s16                NET00435;
/* 0x09D8*/    s16                NET00436;
/* 0x09DA*/    s16                NET00439;
/* 0x09DC*/    s16                NET00440;
/* 0x09DE*/    s16                NET00444;
/* 0x09E0*/    s16                NET00448;
/* 0x09E2*/    s16                NET00449;
/* 0x09E4*/    s16                NET00450;
/* 0x09E6*/    s16                NET00452;
/* 0x09E8*/    s16                NET00456;
/* 0x09EA*/    s16                NET00457;
/* 0x09EC*/    s16                NET00465;
/* 0x09EE*/    s16                NET00470;
/* 0x09F0*/    s16                NET00471;
/* 0x09F2*/    s16                NET00473;
/* 0x09F4*/    s16                NET00474;
/* 0x09F6*/    s16                NET00476;
/* 0x09F8*/    s16                NET00477;
/* 0x09FA*/    s16                NET00478;
/* 0x09FC*/    s16                NET00479;
/* 0x09FE*/    s16                NET00480;
/* 0x0A00*/    s16                NET00482;
/* 0x0A02*/    s16                NET00483;
/* 0x0A04*/    s16                NET00484;
/* 0x0A06*/    s16                NET00485;
/* 0x0A08*/    s16                NET00487;
/* 0x0A0A*/    s16                NET00488;
/* 0x0A0C*/    s16                NET00490;
/* 0x0A0E*/    s16                NET00492;
/* 0x0A10*/    s16                NET00493;
/* 0x0A12*/    s16                NET00494;
/* 0x0A14*/    s16                NET00495;
/* 0x0A16*/    s16                NET00499;
/* 0x0A18*/    s16                NET00501;
/* 0x0A1A*/    s16                NET00503;
/* 0x0A1C*/    s16                NET00505;
/* 0x0A1E*/    s16                NET00506;
/* 0x0A20*/    s16                NET00507;
/* 0x0A22*/    s16                NET00508;
/* 0x0A24*/    s16                NET00509;
/* 0x0A26*/    s16                NET00510;
/* 0x0A28*/    s16                NET00511;
/* 0x0A2A*/    s16                NET00512;
/* 0x0A2C*/    s16                NET00513;
/* 0x0A2E*/    s16                NET00514;
/* 0x0A30*/    s16                NET00515;
/* 0x0A32*/    s16                NET00517;
/* 0x0A34*/    s16                NET00518;
/* 0x0A36*/    s16                NET00519;
/* 0x0A38*/    s16                NET00520;
/* 0x0A3A*/    s16                NET00521;
/* 0x0A3C*/    s16                NET00522;
/* 0x0A3E*/    s16                NET00523;
/* 0x0A40*/    s16                NET00525;
/* 0x0A42*/    s16                NET00526;
/* 0x0A44*/    s16                NET00529;
/* 0x0A46*/    s16                NET00531;
/* 0x0A48*/    s16                NET00532;
/* 0x0A4A*/    s16                NET00538;
/* 0x0A4C*/    s16                NET00539;
/* 0x0A4E*/    s16                NET00540;
/* 0x0A50*/    s16                NET00543;
/* 0x0A52*/    s16                NET00545;
/* 0x0A54*/    s16                NET00546;
/* 0x0A56*/    s16                NET00550;
/* 0x0A58*/    s16                NET00552;
/* 0x0A5A*/    s16                NET00557;
/* 0x0A5C*/    s16                NET00565;
/* 0x0A5E*/    s16                NET00566;
/* 0x0A60*/    s16                NET00567;
/* 0x0A62*/    s16                NET00568;
/* 0x0A64*/    s16                NET00570;
/* 0x0A66*/    s16                NET00571;
/* 0x0A68*/    s16                NET00572;
/* 0x0A6A*/    s16                NET00576;
/* 0x0A6C*/    s16                NET00577;
/* 0x0A6E*/    s16                NET00578;
/* 0x0A70*/    s16                NET00579;
/* 0x0A72*/    s16                NET00580;
/* 0x0A74*/    s16                NET00581;
/* 0x0A76*/    s16                NET00582;
/* 0x0A78*/    s16                NET00584;
/* 0x0A7A*/    s16                NET00585;
/* 0x0A7C*/    s16                NET00586;
/* 0x0A7E*/    s16                NET00587;
/* 0x0A80*/    s16                NET00589;
/* 0x0A82*/    s16                NET00592;
/* 0x0A84*/    s16                NET00593;
/* 0x0A86*/    s16                NET00594;
/* 0x0A88*/    s16                NET00595;
/* 0x0A8A*/    s16                NET00596;
/* 0x0A8C*/    s16                NET00597;
/* 0x0A8E*/    s16                NET00598;
/* 0x0A90*/    s16                NET00599;
/* 0x0A92*/    s16                NET00600;
/* 0x0A94*/    s16                NET00601;
/* 0x0A96*/    s16                NET00602;
/* 0x0A98*/    s16                NET00604;
/* 0x0A9A*/    s16                NET00606;
/* 0x0A9C*/    s16                NET00607;
/* 0x0A9E*/    s16                NET00608;
/* 0x0AA0*/    s16                NET00609;
/* 0x0AA2*/    s16                NET00611;
/* 0x0AA4*/    s16                NET00612;
/* 0x0AA6*/    s16                NET00613;
/* 0x0AA8*/    s16                NET00614;
/* 0x0AAA*/    s16                NET00615;
/* 0x0AAC*/    s16                NET00616;
/* 0x0AAE*/    s16                NET00618;
/* 0x0AB0*/    s16                NET00619;
/* 0x0AB2*/    s16                NET00620;
/* 0x0AB4*/    s16                NET00621;
/* 0x0AB6*/    s16                NET00624;
/* 0x0AB8*/    s16                NET00625;
/* 0x0ABA*/    s16                NET00626;
/* 0x0ABC*/    s16                NET00627;
/* 0x0ABE*/    s16                NET00628;
/* 0x0AC0*/    s16                NET00629;
/* 0x0AC2*/    s16                NET00630;
/* 0x0AC4*/    s16                NET00631;
/* 0x0AC6*/    s16                NET00632;
/* 0x0AC8*/    s16                NET00633;
/* 0x0ACA*/    s16                NET00634;
/* 0x0ACC*/    s16                NET00635;
/* 0x0ACE*/    s16                NET00636;
/* 0x0AD0*/    s16                NET00637;
/* 0x0AD2*/    s16                NET00638;
/* 0x0AD4*/    s16                NET00639;
/* 0x0AD6*/    s16                NET00640;
/* 0x0AD8*/    s16                NET00641;
/* 0x0ADA*/    s16                NET00642;
/* 0x0ADC*/    s16                NET00643;
/* 0x0ADE*/    s16                NET00644;
/* 0x0AE0*/    s16                NET00645;
/* 0x0AE2*/    s16                NET00646;
/* 0x0AE4*/    s16                NET00647;
/* 0x0AE6*/    s16                NET00648;
/* 0x0AE8*/    s16                NET00649;
/* 0x0AEA*/    s16                NET00650;
/* 0x0AEC*/    s16                NET00651;
/* 0x0AEE*/    s16                NET00652;
/* 0x0AF0*/    s16                NET00653;
/* 0x0AF2*/    s16                NET00654;
/* 0x0AF4*/    s16                NET00655;
/* 0x0AF6*/    s16                NET00656;
/* 0x0AF8*/    s16                NET00657;
/* 0x0AFA*/    s16                NET00658;
/* 0x0AFC*/    s16                NET00659;
/* 0x0AFE*/    s16                NET00660;
/* 0x0B00*/    s16                NET00661;
/* 0x0B02*/    s16                NET00662;
/* 0x0B04*/    s16                NET00663;
/* 0x0B06*/    s16                NET00664;
/* 0x0B08*/    s16                NET00665;
/* 0x0B0A*/    s16                NET00666;
/* 0x0B0C*/    s16                NET00667;
/* 0x0B0E*/    s16                NET00668;
/* 0x0B10*/    s16                NET00670;
/* 0x0B12*/    s16                NET00673;
/* 0x0B14*/    s16                NET00674;
/* 0x0B16*/    s16                NET00675;
/* 0x0B18*/    s16                NET00676;
/* 0x0B1A*/    s16                NET00677;
/* 0x0B1C*/    s16                NET00678;
/* 0x0B1E*/    s16                NET00688;
/* 0x0B20*/    s16                NET00689;
/* 0x0B22*/    s16                NET00690;
/* 0x0B24*/    s16                NET00691;
/* 0x0B26*/    s16                NET00692;
/* 0x0B28*/    s16                NET00695;
/* 0x0B2A*/    s16                NET00696;
/* 0x0B2C*/    s16                NET00697;
/* 0x0B2E*/    s16                NET00698;
/* 0x0B30*/    s16                NET00699;
/* 0x0B32*/    s16                NET00700;
/* 0x0B34*/    s16                NET00701;
/* 0x0B36*/    s16                NET00702;
/* 0x0B38*/    s16                NET00703;
/* 0x0B3A*/    s16                NET00705;
/* 0x0B3C*/    s16                NET00706;
/* 0x0B3E*/    s16                NET00708;
/* 0x0B40*/    s16                NET00709;
/* 0x0B42*/    s16                NET00710;
/* 0x0B44*/    s16                NET00711;
/* 0x0B46*/    s16                NET00712;
/* 0x0B48*/    s16                NET00713;
/* 0x0B4A*/    s16                NET00714;
/* 0x0B4C*/    s16                NET00715;
/* 0x0B4E*/    s16                NET00716;
/* 0x0B50*/    s16                NET00717;
/* 0x0B52*/    s16                NET00718;
/* 0x0B54*/    s16                NET00719;
/* 0x0B56*/    s16                NET00722;
/* 0x0B58*/    s16                NET00725;
/* 0x0B5A*/    s16                NET00726;
/* 0x0B5C*/    s16                NET00727;
/* 0x0B5E*/    s16                NET00729;
/* 0x0B60*/    s16                NET00730;
/* 0x0B62*/    s16                NET00732;
/* 0x0B64*/    s16                NET00733;
/* 0x0B66*/    s16                NET00734;
/* 0x0B68*/    s16                NET00735;
/* 0x0B6A*/    s16                NET00736;
/* 0x0B6C*/    s16                NET00738;
/* 0x0B6E*/    s16                NET00739;
/* 0x0B70*/    s16                NET00740;
/* 0x0B72*/    s16                NET00741;
/* 0x0B74*/    s16                NET00742;
/* 0x0B76*/    s16                NET00743;
/* 0x0B78*/    s16                NET00744;
/* 0x0B7A*/    s16                NET00745;
/* 0x0B7C*/    s16                NET00747;
/* 0x0B7E*/    s16                NET00748;
/* 0x0B80*/    s16                NET00749;
/* 0x0B82*/    s16                NET00750;
/* 0x0B84*/    s16                NET00751;
/* 0x0B86*/    s16                NET00754;
/* 0x0B88*/    s16                NET00762;
/* 0x0B8A*/    s16                NET00763;
/* 0x0B8C*/    s16                NET00764;
/* 0x0B8E*/    s16                NET00765;
/* 0x0B90*/    s16                NET00766;
/* 0x0B92*/    s16                NET00767;
/* 0x0B94*/    s16                NET00768;
/* 0x0B96*/    s16                NET00769;
/* 0x0B98*/    s16                NET00771;
/* 0x0B9A*/    s16                NET00773;
/* 0x0B9C*/    s16                NET00774;
/* 0x0B9E*/    s16                NET00775;
/* 0x0BA0*/    s16                NET00776;
/* 0x0BA2*/    s16                NET00777;
/* 0x0BA4*/    s16                NET00779;
/* 0x0BA6*/    s16                NET00780;
/* 0x0BA8*/    s16                NET00782;
/* 0x0BAA*/    s16                NET00784;
/* 0x0BAC*/    s16                NET00787;
/* 0x0BAE*/    s16                NET00788;
/* 0x0BB0*/    s16                NET00789;
/* 0x0BB2*/    s16                NET00790;
/* 0x0BB4*/    s16                NET00791;
/* 0x0BB6*/    s16                NET00792;
/* 0x0BB8*/    s16                NET00793;
/* 0x0BBA*/    s16                NET00795;
/* 0x0BBC*/    s16                NET00796;
/* 0x0BBE*/    s16                NET00798;
/* 0x0BC0*/    s16                NET00799;
/* 0x0BC2*/    s16                NET00800;
/* 0x0BC4*/    s16                NET00801;
/* 0x0BC6*/    s16                NET00802;
/* 0x0BC8*/    s16                NET00803;
/* 0x0BCA*/    s16                NET00804;
/* 0x0BCC*/    s16                NET00805;
/* 0x0BCE*/    s16                NET00806;
/* 0x0BD0*/    s16                NET00807;
/* 0x0BD2*/    s16                NET00808;
/* 0x0BD4*/    s16                NET00810;
/* 0x0BD6*/    s16                NET00811;
/* 0x0BD8*/    s16                NET00812;
/* 0x0BDA*/    s16                NET00815;
/* 0x0BDC*/    s16                NET00816;
/* 0x0BDE*/    s16                NET00819;
/* 0x0BE0*/    s16                NET00820;
/* 0x0BE2*/    s16                NET00821;
/* 0x0BE4*/    s16                NET00822;
/* 0x0BE6*/    s16                NET00823;
/* 0x0BE8*/    s16                NET00824;
/* 0x0BEA*/    s16                NET00825;
/* 0x0BEC*/    s16                NET00826;
/* 0x0BEE*/    s16                NET00827;
/* 0x0BF0*/    s16                NET00828;
/* 0x0BF2*/    s16                NET00829;
/* 0x0BF4*/    s16                NET00830;
/* 0x0BF6*/    s16                NET00831;
/* 0x0BF8*/    s16                NET00832;
/* 0x0BFA*/    s16                NET00833;
/* 0x0BFC*/    s16                NET00834;
/* 0x0BFE*/    s16                NET00835;
/* 0x0C00*/    s16                NET00836;
/* 0x0C02*/    s16                NET00837;
/* 0x0C04*/    s16                NET00838;
/* 0x0C06*/    s16                NET00840;
/* 0x0C08*/    s16                NET00842;
/* 0x0C0A*/    s16                NET00844;
/* 0x0C0C*/    s16                NET00845;
/* 0x0C0E*/    s16                NET00846;
/* 0x0C10*/    s16                NET00847;
/* 0x0C12*/    s16                NET00848;
/* 0x0C14*/    s16                NET00850;
/* 0x0C16*/    s16                NET00851;
/* 0x0C18*/    s16                NET00854;
/* 0x0C1A*/    s16                NET00855;
/* 0x0C1C*/    s16                NET00856;
/* 0x0C1E*/    s16                NET00857;
/* 0x0C20*/    s16                NET00858;
/* 0x0C22*/    s16                NET00859;
/* 0x0C24*/    s16                NET00861;
/* 0x0C26*/    s16                NET00862;
/* 0x0C28*/    s16                NET00863;
/* 0x0C2A*/    s16                NET00864;
/* 0x0C2C*/    s16                NET00865;
/* 0x0C2E*/    s16                NET00866;
/* 0x0C30*/    s16                NET00868;
/* 0x0C32*/    s16                NET00871;
/* 0x0C34*/    s16                NET00872;
/* 0x0C36*/    s16                NET00873;
/* 0x0C38*/    s16                NET00874;
/* 0x0C3A*/    s16                NET00875;
/* 0x0C3C*/    s16                NET00876;
/* 0x0C3E*/    s16                NET00877;
/* 0x0C40*/    s16                NET00878;
/* 0x0C42*/    s16                NET00879;
/* 0x0C44*/    s16                NET00880;
/* 0x0C46*/    s16                NET00882;
/* 0x0C48*/    s16                NET00883;
/* 0x0C4A*/    s16                NET00884;
/* 0x0C4C*/    s16                NET00885;
/* 0x0C4E*/    s16                NET00886;
/* 0x0C50*/    s16                NET00892;
/* 0x0C52*/    s16                NET00893;
/* 0x0C54*/    s16                NET00894;
/* 0x0C56*/    s16                NET00895;
/* 0x0C58*/    s16                NET00896;
/* 0x0C5A*/    s16                NET00897;
/* 0x0C5C*/    s16                NET00898;
/* 0x0C5E*/    s16                NET00901;
/* 0x0C60*/    s16                NET00902;
/* 0x0C62*/    s16                NET00903;
/* 0x0C64*/    s16                NET00904;
/* 0x0C66*/    s16                NET00905;
/* 0x0C68*/    s16                NET00906;
/* 0x0C6A*/    s16                NET00907;
/* 0x0C6C*/    s16                NET00908;
/* 0x0C6E*/    s16                NET00909;
/* 0x0C70*/    s16                NET00910;
/* 0x0C72*/    s16                NET00913;
/* 0x0C74*/    s16                NET00914;
/* 0x0C76*/    s16                NET00915;
/* 0x0C78*/    s16                NET00916;
/* 0x0C7A*/    s16                NET00917;
/* 0x0C7C*/    s16                NET00918;
/* 0x0C7E*/    s16                NET00919;
/* 0x0C80*/    s16                NET00920;
/* 0x0C82*/    s16                NET00921;
/* 0x0C84*/    s16                NET00924;
/* 0x0C86*/    s16                NET00925;
/* 0x0C88*/    s16                NET00928;
/* 0x0C8A*/    s16                NET00929;
/* 0x0C8C*/    s16                NET00930;
/* 0x0C8E*/    s16                NET00932;
/* 0x0C90*/    s16                NET00934;
/* 0x0C92*/    s16                NET00935;
/* 0x0C94*/    s16                NET00936;
/* 0x0C96*/    s16                NET00937;
/* 0x0C98*/    s16                NET00938;
/* 0x0C9A*/    s16                NET00939;
/* 0x0C9C*/    s16                NET00940;
/* 0x0C9E*/    s16                NET00943;
/* 0x0CA0*/    s16                NET00944;
/* 0x0CA2*/    s16                NET00955;
/* 0x0CA4*/    s16                NET00956;
/* 0x0CA6*/    s16                NET00957;
/* 0x0CA8*/    s16                NET00958;
/* 0x0CAA*/    s16                NET00959;
/* 0x0CAC*/    s16                NET00960;
/* 0x0CAE*/    s16                NET00962;
/* 0x0CB0*/    s16                NET00963;
/* 0x0CB2*/    s16                NET00965;
/* 0x0CB4*/    s16                NET00966;
/* 0x0CB6*/    s16                NET00967;
/* 0x0CB8*/    s16                NET00968;
/* 0x0CBA*/    s16                NET00971;
/* 0x0CBC*/    s16                NET00973;
/* 0x0CBE*/    s16                NET00974;
/* 0x0CC0*/    s16                NET00976;
/* 0x0CC2*/    s16                NET00977;
/* 0x0CC4*/    s16                NET00978;
/* 0x0CC6*/    s16                NET00979;
/* 0x0CC8*/    s16                NET00980;
/* 0x0CCA*/    s16                NET00981;
/* 0x0CCC*/    s16                NET00982;
/* 0x0CCE*/    s16                NET00983;
/* 0x0CD0*/    s16                NET00984;
/* 0x0CD2*/    s16                NET00985;
/* 0x0CD4*/    s16                NET00986;
/* 0x0CD6*/    s16                NET00988;
/* 0x0CD8*/    s16                NET00989;
/* 0x0CDA*/    s16                NET00990;
/* 0x0CDC*/    s16                NET00992;
/* 0x0CDE*/    s16                NET00993;
/* 0x0CE0*/    s16                NET00994;
/* 0x0CE2*/    s16                NET00995;
/* 0x0CE4*/    s16                NET00996;
/* 0x0CE6*/    s16                NET00997;
/* 0x0CE8*/    s16                NET00998;
/* 0x0CEA*/    s16                NET00999;
/* 0x0CEC*/    s16                NET01000;
/* 0x0CEE*/    s16                NET01001;
/* 0x0CF0*/    s16                NET01002;
/* 0x0CF2*/    s16                NET01003;
/* 0x0CF4*/    s16                NET01004;
/* 0x0CF6*/    s16                NET01005;
/* 0x0CF8*/    s16                NET01006;
/* 0x0CFA*/    s16                NET01007;
/* 0x0CFC*/    s16                NET01008;
/* 0x0CFE*/    s16                NET01009;
/* 0x0D00*/    s16                NET01010;
/* 0x0D02*/    s16                NET01011;
/* 0x0D04*/    s16                NET01012;
/* 0x0D06*/    s16                NET01013;
/* 0x0D08*/    s16                NET01014;
/* 0x0D0A*/    s16                NET01015;
/* 0x0D0C*/    s16                NET01016;
/* 0x0D0E*/    s16                NET01017;
/* 0x0D10*/    s16                NET01018;
/* 0x0D12*/    s16                NET01019;
/* 0x0D14*/    s16                NET01020;
/* 0x0D16*/    s16                NET01021;
/* 0x0D18*/    s16                NET01022;
/* 0x0D1A*/    s16                NET01023;
/* 0x0D1C*/    s16                NET01024;
/* 0x0D1E*/    s16                NET01025;
/* 0x0D20*/    s16                NET01026;
/* 0x0D22*/    s16                NET01027;
/* 0x0D24*/    s16                NET01028;
/* 0x0D26*/    s16                NET01029;
/* 0x0D28*/    s16                NET01030;
/* 0x0D2A*/    s16                NET01031;
/* 0x0D2C*/    s16                NET01032;
/* 0x0D2E*/    s16                NET01033;
/* 0x0D30*/    s16                NET01034;
/* 0x0D32*/    s16                NET01035;
/* 0x0D34*/    s16                NET01036;
/* 0x0D36*/    s16                NET01037;
/* 0x0D38*/    s16                NET01038;
/* 0x0D3A*/    s16                NET01039;
/* 0x0D3C*/    s16                NET01043;
/* 0x0D3E*/    s16                NET01044;
/* 0x0D40*/    s16                NET01045;
/* 0x0D42*/    s16                NET01046;
/* 0x0D44*/    s16                NET01048;
/* 0x0D46*/    s16                NET01049;
/* 0x0D48*/    s16                NET01050;
/* 0x0D4A*/    s16                NET01051;
/* 0x0D4C*/    s16                NET01052;
/* 0x0D4E*/    s16                NET01053;
/* 0x0D50*/    s16                NET01054;
/* 0x0D52*/    s16                NET01055;
/* 0x0D54*/    s16                NET01056;
/* 0x0D56*/    s16                NET01057;
/* 0x0D58*/    s16                NET01058;
/* 0x0D5A*/    s16                NET01059;
/* 0x0D5C*/    s16                NET01060;
/* 0x0D5E*/    s16                NET01061;
/* 0x0D60*/    s16                NET01062;
/* 0x0D62*/    s16                NET01063;
/* 0x0D64*/    s16                NET01064;
/* 0x0D66*/    s16                NET01065;
/* 0x0D68*/    s16                NET01066;
/* 0x0D6A*/    s16                NET01067;
/* 0x0D6C*/    s16                NET01068;
/* 0x0D6E*/    s16                NET01069;
/* 0x0D70*/    s16                NET01070;
/* 0x0D72*/    s16                NET01071;
/* 0x0D74*/    s16                NET01072;
/* 0x0D76*/    s16                NET01073;
/* 0x0D78*/    s16                NET01074;
/* 0x0D7A*/    s16                NET01075;
/* 0x0D7C*/    s16                NET01078;
/* 0x0D7E*/    s16                NET01079;
/* 0x0D80*/    s16                NET01081;
/* 0x0D82*/    s16                NET01084;
/* 0x0D84*/    s16                NET01085;
/* 0x0D86*/    s16                NET01088;
/* 0x0D88*/    s16                NET01090;
/* 0x0D8A*/    s16                NUMSTLIFT;
/* 0x0D8C*/    s16                NUMSTPUMP;
/* 0x0D8E*/    s16                NUM_FAIL;
/* 0x0D90*/    s16                OFF_BLOCK_APV;
/* 0x0D92*/    s16                PERM_1;
/* 0x0D94*/    s16                PERM_2;
/* 0x0D96*/    s16                PERM_3;
/* 0x0D98*/    s16                PERM_4;
/* 0x0D9A*/    s16                PID;
/* 0x0D9C*/    s16                POSHAG_EN;
/* 0x0D9E*/    s16                POWER_NOM;
/* 0x0DA0*/    s16                PRIOR_TASK;
/* 0x0DA2*/    s16                PRM_LIFT;
/* 0x0DA4*/    s16                PRM_PUMP;
/* 0x0DA6*/    s16                PULLEY_DIAM;
/* 0x0DA8*/    s16                PUSK1;
/* 0x0DAA*/    s16                PUSK2;
/* 0x0DAC*/    s16                QNTJRN;
/* 0x0DAE*/    s16                QNTWARN;
/* 0x0DB0*/    s16                RELAY_1;
/* 0x0DB2*/    s16                RELAY_2;
/* 0x0DB4*/    s16                RELAY_3;
/* 0x0DB6*/    s16                RELAY_4;
/* 0x0DB8*/    s16                RELAY_5;
/* 0x0DBA*/    s16                RELAY_6;
/* 0x0DBC*/    s16                RELAY_7;
/* 0x0DBE*/    s16                RELAY_8;
/* 0x0DC0*/    s16                REVERS;
/* 0x0DC2*/    s16                RS;
/* 0x0DC4*/    s16                SAT_OFF_T;
/* 0x0DC6*/    s16                SAT_ON_T;
/* 0x0DC8*/    s16                SECOND;
/* 0x0DCA*/    s16                SEL_OS_PID;
/* 0x0DCC*/    s16                SEL_REF_PID;
/* 0x0DCE*/    s16                SIMULATOR;
/* 0x0DD0*/    s16                SPEED_DI;
/* 0x0DD2*/    s16                SSMAST1;
/* 0x0DD4*/    s16                SSMAST2;
/* 0x0DD6*/    s16                STATE_GT;
/* 0x0DD8*/    s16                STATUS_DC;
/* 0x0DDA*/    s16                STATUS_DRV;
/* 0x0DDC*/    s16                STATUS_WORD1;
/* 0x0DDE*/    s16                STATUS_WORD2;
/* 0x0DE0*/    s16                STATUS_WORD3;
/* 0x0DE2*/    s16                STEP_ED_IZM_TORGUE;
/* 0x0DE4*/    s16                STEP_ED_IZM_WROT;
/* 0x0DE6*/    s16                STOP_1;
/* 0x0DE8*/    s16                STOP_2;
/* 0x0DEA*/    s16                SUN_OFF_T;
/* 0x0DEC*/    s16                SUN_ON_T;
/* 0x0DEE*/    s16                TD;
/* 0x0DF0*/    s16                TEMP_BRAKE;
/* 0x0DF2*/    s16                TEMP_RAZG;
/* 0x0DF4*/    s16                THU_OFF_T;
/* 0x0DF6*/    s16                THU_ON_T;
/* 0x0DF8*/    s16                TI;
/* 0x0DFA*/    s16                TIME_FAIL;
/* 0x0DFC*/    s16                TIME_SCALE;
/* 0x0DFE*/    s16                TIME_TO_TPBR;
/* 0x0E00*/    s16                TORGUE_UNIT;
/* 0x0E02*/    s16                TUE_OFF_T;
/* 0x0E04*/    s16                TUE_ON_T;
/* 0x0E06*/    s16                TYPEJRN;
/* 0x0E08*/    s16                TYPE_MACROS_CONTROL;
/* 0x0E0A*/    s16                TYPE_MACROS_LIFT;
/* 0x0E0C*/    s16                TYPE_MACROS_TASK;
/* 0x0E0E*/    s16                T_BRK_OFF;
/* 0x0E10*/    s16                T_BRK_ON;
/* 0x0E12*/    s16                T_FILTER_HIGH_UIN_FAULT;
/* 0x0E14*/    s16                T_FILTER_LOW_UIN_FAULT;
/* 0x0E16*/    s16                T_FILTER_LOW_UIN_WARN;
/* 0x0E18*/    s16                T_FPUSK;
/* 0x0E1A*/    s16                T_U;
/* 0x0E1C*/    s16                UAB_FAIL;
/* 0x0E1E*/    s16                UART0_MODBUS_MODE;
/* 0x0E20*/    s16                UART2_MODBUS_MODE;
/* 0x0E22*/    s16                UBC_FAIL;
/* 0x0E24*/    s16                UCA_FAIL;
/* 0x0E26*/    s16                UD_FAIL;
/* 0x0E28*/    s16                UIN_MODE;
/* 0x0E2A*/    s16                UST_BASE;
/* 0x0E2C*/    s16                UST_CH_CONTR_2;
/* 0x0E2E*/    s16                UST_CH_REF_2;
/* 0x0E30*/    s16                UST_DIN_1_V;
/* 0x0E32*/    s16                UST_DIN_2_V;
/* 0x0E34*/    s16                UST_DIN_3_V;
/* 0x0E36*/    s16                UST_DIN_4_V;
/* 0x0E38*/    s16                UST_DIN_E_P1;
/* 0x0E3A*/    s16                UST_DIN_E_P2;
/* 0x0E3C*/    s16                UST_DIN_KUL1;
/* 0x0E3E*/    s16                UST_I_MAX_MOT;
/* 0x0E40*/    s16                UST_I_MAX_ON_OFF;
/* 0x0E42*/    s16                UST_TIME_HOLYDAY_1;
/* 0x0E44*/    s16                UST_TIME_HOLYDAY_10;
/* 0x0E46*/    s16                UST_TIME_HOLYDAY_2;
/* 0x0E48*/    s16                UST_TIME_HOLYDAY_3;
/* 0x0E4A*/    s16                UST_TIME_HOLYDAY_4;
/* 0x0E4C*/    s16                UST_TIME_HOLYDAY_5;
/* 0x0E4E*/    s16                UST_TIME_HOLYDAY_6;
/* 0x0E50*/    s16                UST_TIME_HOLYDAY_7;
/* 0x0E52*/    s16                UST_TIME_HOLYDAY_8;
/* 0x0E54*/    s16                UST_TIME_HOLYDAY_9;
/* 0x0E56*/    s16                UST_TIME_HOLYDAY_P_1;
/* 0x0E58*/    s16                UST_TIME_HOLYDAY_P_10;
/* 0x0E5A*/    s16                UST_TIME_HOLYDAY_P_2;
/* 0x0E5C*/    s16                UST_TIME_HOLYDAY_P_3;
/* 0x0E5E*/    s16                UST_TIME_HOLYDAY_P_4;
/* 0x0E60*/    s16                UST_TIME_HOLYDAY_P_5;
/* 0x0E62*/    s16                UST_TIME_HOLYDAY_P_6;
/* 0x0E64*/    s16                UST_TIME_HOLYDAY_P_7;
/* 0x0E66*/    s16                UST_TIME_HOLYDAY_P_8;
/* 0x0E68*/    s16                UST_TIME_HOLYDAY_P_9;
/* 0x0E6A*/    s16                UST_TIME_WORK_1;
/* 0x0E6C*/    s16                UST_TIME_WORK_10;
/* 0x0E6E*/    s16                UST_TIME_WORK_2;
/* 0x0E70*/    s16                UST_TIME_WORK_3;
/* 0x0E72*/    s16                UST_TIME_WORK_4;
/* 0x0E74*/    s16                UST_TIME_WORK_5;
/* 0x0E76*/    s16                UST_TIME_WORK_6;
/* 0x0E78*/    s16                UST_TIME_WORK_7;
/* 0x0E7A*/    s16                UST_TIME_WORK_8;
/* 0x0E7C*/    s16                UST_TIME_WORK_9;
/* 0x0E7E*/    s16                UST_TIME_WORK_P_1;
/* 0x0E80*/    s16                UST_TIME_WORK_P_10;
/* 0x0E82*/    s16                UST_TIME_WORK_P_2;
/* 0x0E84*/    s16                UST_TIME_WORK_P_3;
/* 0x0E86*/    s16                UST_TIME_WORK_P_4;
/* 0x0E88*/    s16                UST_TIME_WORK_P_5;
/* 0x0E8A*/    s16                UST_TIME_WORK_P_6;
/* 0x0E8C*/    s16                UST_TIME_WORK_P_7;
/* 0x0E8E*/    s16                UST_TIME_WORK_P_8;
/* 0x0E90*/    s16                UST_TIME_WORK_P_9;
/* 0x0E92*/    s16                UST_TYPE_DRV;
/* 0x0E94*/    s16                VYBEG_TIME;
/* 0x0E96*/    s16                WARN_BIT;
/* 0x0E98*/    s16                WARN_MASK_0;
/* 0x0E9A*/    s16                WARN_MASK_1;
/* 0x0E9C*/    s16                WARN_MASK_2;
/* 0x0E9E*/    s16                WARN_MASK_3;
/* 0x0EA0*/    s16                WED_OFF_T;
/* 0x0EA2*/    s16                WED_ON_T;
/* 0x0EA4*/    s16                WIRRRRRRR;
/* 0x0EA6*/    s16                YEAR;
/* 0x0EA8*/    s16                ZP;
/* 0x0EAA*/    s16                Fict_S16_1;
/* 0x0EAC*/    s16                Fict_S16_2;
 
// распределение kolvState
 
/* 0x0EB0*/    s16                State_DA1[6];                //RES_CAB
/* 0x0EBC*/    s16                State_DA2[18];               //PICKUP_V2
/* 0x0EE0*/    s16                State_DA3[2];                //DEBUG_SYM
/* 0x0EE4*/    s16                State_DA5[2];                //AIN_SCALE3_V2
/* 0x0EE8*/    s16                State_DA7[4];                //TORQ_CONTR
/* 0x0EF0*/    s16                State_DA9[82];               //TEMP_LSU_2
/* 0x0F94*/    s16                State_DA11[10];              //LOCAL_APV_V3
/* 0x0FA8*/    s16                State_DA13[2];               //AIN_SCALE3_V2
/* 0x0FAC*/    s16                State_DA14[8];               //TORMOZ_V2
/* 0x0FBC*/    s16                State_DA16[2];               //LOAD_LOSS
/* 0x0FC0*/    s16                State_DA18[156];             //PERIF_V2
/* 0x10F8*/    s16                State_DA19[2];               //EVAC_V2
/* 0x10FC*/    s16                State_DA20[22];              //AUTOADJ_PID
/* 0x1128*/    s16                State_DA21[2];               //AIN_SCALE2_V2
/* 0x112C*/    s16                State_DA22[2];               //AIN_SCALE2_V2
/* 0x1130*/    s16                State_DA24[2];               //AIN_SCALE2_V2
/* 0x1134*/    s16                State_DA26[2];               //RAMP_CTRL
/* 0x1138*/    s16                State_DA27[4];               //DRV_UD
/* 0x1140*/    s16                State_DA28[10];              //LOCAL_APV_V3
/* 0x1154*/    s16                State_DA29[8];               //TIME_RELAY
/* 0x1164*/    s16                State_DA37[12];              //TREND_V2
/* 0x117C*/    s16                State_DA38[26];              //FREQ_FORBIDDEN_V2
/* 0x11B0*/    s16                State_DA41[10];              //LOCAL_APV_V3
/* 0x11C4*/    s16                State_DA42[10];              //LOCAL_APV_V3
/* 0x11D8*/    s16                State_DA43[10];              //LOCAL_APV_V3
/* 0x11EC*/    s16                State_DA45[10];              //LOCAL_APV_V3
/* 0x1200*/    s16                State_DA46[10];              //LOCAL_APV_V3
/* 0x1214*/    s16                State_DA47[10];              //LOCAL_APV_V3
/* 0x1228*/    s16                State_DA48[10];              //LOCAL_APV_V3
/* 0x123C*/    s16                State_DA49[10];              //LOCAL_APV_V3
/* 0x1250*/    s16                State_DA50[40];              //IQ_FILTR
/* 0x12A0*/    s16                State_DA51[2];               //TURB_ROT
/* 0x12A4*/    s16                State_DA53[10];              //LOCAL_APV_V3
/* 0x12B8*/    s16                State_DA54[4];               //FREQ_SCALE
/* 0x12C0*/    s16                State_DA55[4];               //FREQ_SCALE
/* 0x12C8*/    s16                State_DA56[4];               //FREQ_SCALE
/* 0x12D0*/    s16                State_DA57[4];               //FREQ_SCALE
/* 0x12D8*/    s16                State_DA58[4];               //FREQ_SCALE
/* 0x12E0*/    s16                State_DA59[2];               //APV2
/* 0x12E4*/    s16                State_DA60[4];               //PUMP_CMD_V2
/* 0x12EC*/    s16                State_DA61[114];             //ADC8_TEMPER_CTRL
/* 0x13D0*/    s16                State_DA62[122];             //DRV_V5
/* 0x14C4*/    s16                State_DA63[10];              //LOCAL_APV_V3
/* 0x14D8*/    s16                State_DA64[10];              //LOCAL_APV_V3
/* 0x14EC*/    s16                State_DA66[8];               //POWER_LOSS_APV
/* 0x14FC*/    s16                State_DA75[2];               //BLOCK_CHENGE_PARAM
/* 0x1500*/    s16                State_DA76[2];               //BLOCK_CHENGE_PARAM
/* 0x1504*/    s16                State_DA79[2];               //BLOCK_CHENGE_PARAM
/* 0x1508*/    s16                State_DA80[2];               //BLOCK_CHENGE_PARAM
/* 0x150C*/    s16                State_DA81[2];               //BLOCK_CHENGE_PARAM
/* 0x1510*/    s16                State_DA82[2];               //BLOCK_CHENGE_PARAM
/* 0x1514*/    s16                State_DA83[2];               //BLOCK_CHENGE_PARAM
/* 0x1518*/    s16                State_DA84[2];               //BLOCK_CHENGE_PARAM
/* 0x151C*/    s16                State_DA85[2];               //BLOCK_CHENGE_PARAM
/* 0x1520*/    s16                State_DA86[2];               //BLOCK_CHENGE_PARAM
/* 0x1524*/    s16                State_DA87[2];               //BLOCK_CHENGE_PARAM
/* 0x1528*/    s16                State_DA88[2];               //BLOCK_CHENGE_PARAM
/* 0x152C*/    s16                State_DA91[2];               //BLOCK_CHENGE_PARAM
/* 0x1530*/    s16                State_DA92[2];               //BLOCK_CHENGE_PARAM
/* 0x1534*/    s16                State_DA93[2];               //BLOCK_CHENGE_PARAM
/* 0x1538*/    s16                State_DA94[2];               //BLOCK_CHENGE_PARAM
/* 0x153C*/    s16                State_DA95[2];               //BLOCK_CHENGE_PARAM
/* 0x1540*/    s16                State_DA96[2];               //BLOCK_CHENGE_PARAM
/* 0x1544*/    s16                State_DA97[2];               //BLOCK_CHENGE_PARAM
/* 0x1548*/    s16                State_DA98[2];               //BLOCK_CHENGE_PARAM
/* 0x154C*/    s16                State_DA99[2];               //BLOCK_CHENGE_PARAM
/* 0x1550*/    s16                State_DA100[2];              //BLOCK_CHENGE_PARAM
/* 0x1554*/    s16                State_DA101[2];              //BLOCK_CHENGE_PARAM
/* 0x1558*/    s16                State_DA102[2];              //BLOCK_CHENGE_PARAM
/* 0x155C*/    s16                State_DA119[24];             //PID_IQ
/* 0x158C*/    s16                State_DA150[2];              //DIN_UP_DOWN
/* 0x1590*/    s16                State_DA153[262];            //ELCOUNTER
/* 0x179C*/    s16                State_DA182[2];              //WORK_POINT
/* 0x17A0*/    s16                State_DA186[2];              //WARNINGS
/* 0x17A4*/    s16                State_DA191[24];             //PID_IQ
/* 0x17D4*/    s16                State_DA192[4];              //FREQ_PWR_SIMULATOR
/* 0x17DC*/    s16                State_DA193[2];              //BELT_CONTROL
/* 0x17E0*/    s16                State_DA194[30];             //NO_FLOW_DRY_RUN
/* 0x181C*/    s16                State_DA195[12];             //CLEAN
/* 0x1834*/    s16                State_DA197[8];              //SHORT_CYCLE
/* 0x1844*/    s16                State_DA198[8];              //FIRE_MODE
/* 0x1854*/    s16                State_DA204[2];              //CURRENT_IMBALANCE
/* 0x1858*/    s16                State_DD1[6];                //PORT_UART_3
/* 0x1864*/    s16                State_DD2[76];               //FAIL_COMMON_V2
/* 0x18FC*/    s16                State_DD3[46];               //AUTOVENTIL_V2
/* 0x1958*/    s16                State_DD4[6];                //PORT_UART_3
/* 0x1964*/    s16                State_DD6[2];                //POWER_ON_PUSK
/* 0x1968*/    s16                State_DD8[8];                //LIFT_CMD_V2
/* 0x1978*/    s16                State_DD14[8];               //SVP_UNIT
/* 0x1988*/    s16                State_DD16[2];               //DISKR_FUNC_V5
/* 0x198C*/    s16                State_DD20[2];               //REF_CONTROL
/* 0x1990*/    s16                State_DD22[4];               //MOTOH
/* 0x1998*/    s16                State_DD26[8];               //FACTORY_SET
/* 0x19A8*/    s16                State_DD28[2];               //JRN
/* 0x19AC*/    s16                State_DD34[6];               //TPM
/* 0x19B8*/    s16                State_DD53[4];               //CMH
/* 0x19C0*/    s16                State_DD67[6];               //JOBTIME
/* 0x19CC*/    s16                State_DD76[6];               //JOBTIME
/* 0x19D8*/    s16                State_DD96[20];              //TRANZIT
/* 0x1A00*/    s16                State_DD97[20];              //TRANZIT
/* 0x1A28*/    s16                State_DD118[12];             //UIN_LOW_HIGH_FAULT
/* 0x1A40*/    s16                State_DD127[6];              //UNDERLOAD
/* 0x1A4C*/    s16                State_DD155[6];              //PORT_UART_3
/* 0x1A58*/    s16                State_DD193[6];              //TIMER_1
/* 0x1A64*/    s16                State_DD208[6];              //TIMER_3
/* 0x1A70*/    s16                State_MB1[4];                //MB_0X05
/* 0x1A78*/    s16                State_MB2[4];                //MB_0X05_VAL
/* 0x1A80*/    s16                State_U7[28];                //UF5_F2S
 } AllPrm_Type;
// 6840
#endif //AT_24_prog_RAM_h
