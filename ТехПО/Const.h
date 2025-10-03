//Файл автоматически сгенерирован в ТехПО. Ручная коррекция приведет к ошибкам.

#ifndef CONST_H 
#define CONST_H

typedef enum	{
_kSkalyar_bez_MV_0,                       //Скаляр без МВ
_kSkalyarnyjj_1,                          //Скалярный
_kVU_AD_s_OS_2,                           //ВУ АД с ОС
_kVU_AD_bez_OS_3,                         //ВУ АД без ОС
_kVU_VD_s_OS_4,                           //ВУ ВД с ОС
_kVU_VD_bez_OS_5,                         //ВУ ВД без ОС
}TXT_UST_TYPE_DRV;

typedef enum	{
_kMoment_0,                               //Момент
_kSkorost__1,                             //Скорость
}TXT_ME_WR_CTRL;

typedef enum	{
_kOtkl_0,                                 //Откл
_kVkl_1,                                  //Вкл
}TXT_OFF_ON;

typedef enum	{
_kVektornyjj_0,                           //Векторный
_kTriol_1,                                //Триол
}TXT_SCALAR_PWM_TYPE;

typedef enum	{
_kTri_0,                                  //Три
_kDva_1,                                  //Два
}TXT_CURR_SENS_NUM;

typedef enum	{
_kRS+RT_0,                                //РС+РТ
}TXT_VECTOR_MODE;

typedef enum	{
_kAvto_0,                                 //Авто
_kRuchnoe_1,                              //Ручное
}TXT_OBSERV_AUTO_CALC;

typedef enum	{
_kInkrement_0,                            //Инкремент
_kEnDat_v2_0_1,                           //EnDat v2.0
_kEnDat_v2_1_2,                           //EnDat v2.1
_kCos_Sin_3,                              //Cos/Sin
}TXT_ENCO_TYPE;

typedef enum	{
_kPryamaya_0,                             //Прямая
_kObratnaya_1,                            //Обратная
}TXT_ENCO;

typedef enum	{
_kGc_0,                                   //Гц
_kOb_min_1,                               //Об/мин
_kRad_sek_2,                              //Рад/сек
_km_sek_3,                                //м/сек
}NET00022;

typedef enum	{
_kOtkl_0,                                 //Откл
_kBez_vrashheniya_1,                      //Без вращения
_kS_vrashh__vala_2,                       //С вращ. вала
_kBezVrashhOcenkaLm_3,                    //БезВращОценкаLm
}TXT_AUTOTUNE;

typedef enum	{
_kNm_0,                                   //Нм
_kFut_Funt_1,                             //Фут-Фунт
}NET00396;

typedef enum	{
_kGc_0,                                   //Гц
_kOb_min_1,                               //Об/мин
_kRad_sek_2,                              //Рад/сек
_km_sek_3,                                //м/сек
}NET00972;

typedef enum	{
_kNet_reakcii_0,                          //Нет реакции
_kBlokPuskPredupr_1,                      //БлокПускПредупр
_kBlokPuskAvariya_2,                      //БлокПускАвария
}NET00991;

typedef enum	{
_k_1_0,                                   //№1
_k_2_1,                                   //№2
_kDiskr__vkhod_2,                         //Дискр. вход
}TXT_NUMB_UF;

typedef enum	{
_kOtklyucheno_0,                          //Отключено
_kDiskr__Vkh_1_1,                         //Дискр. Вх 1
_kDiskr__Vkh_2_2,                         //Дискр. Вх 2
_kDiskr__Vkh_3_3,                         //Дискр. Вх 3
_kDiskr__Vkh_4_4,                         //Дискр. Вх 4
_kDiskr__Vkh_5_5,                         //Дискр. Вх 5
_kDiskr__Vkh_6_6,                         //Дискр. Вх 6
_kDiskr__Vkh_7_7,                         //Дискр. Вх 7
_kDiskr__Vkh_8_8,                         //Дискр. Вх 8
_kDiskr__Vkh_9_9,                         //Дискр. Вх 9
_kDiskr__Vkh_10_10,                       //Дискр. Вх 10
_kDiskr__Vkh_11_11,                       //Дискр. Вх 11
_kDiskr__Vkh_12_12,                       //Дискр. Вх 12
_kMB_coil_8_13,                           //MB coil 8
_kMB_coil_9_14,                           //MB coil 9
_kMB_coil_10_15,                          //MB coil 10
_kMB_coil_11_16,                          //MB coil 11
_kAvariyaAvkh1_17,                        //АварияАвх1
_kAvariyaAvkh2_18,                        //АварияАвх2
_kAvariyaAvkh3_19,                        //АварияАвх3
_kAvariyaAvkh4_20,                        //АварияАвх4
_kAvariyaAvkh5_21,                        //АварияАвх5
_kInd_Gotov_22,                           //Инд Готов
_kInd_Rabota_23,                          //Инд Работа
_kInd_Avariya_24,                         //Инд Авария
_kVkl_sinkh_vozbud_25,                    //Вкл синх возбуд
_kKontaktor_26,                           //Контактор
_kMekhanich__tormoz_27,                   //Механич. тормоз
_kOkhlazhdenie_dvig_28,                   //Охлаждение двиг
_kNet_avarii_29,                          //Нет аварии
_kMotor_set_1_30,                         //Мотор_сеть1
_kMotor_set_2_31,                         //Мотор_сеть2
_kMotor_set_3_32,                         //Мотор_сеть3
_kMotor_set_4_33,                         //Мотор_сеть4
_kMotor_PCH1_34,                          //Мотор_ПЧ1
_kMotor_PCH2_35,                          //Мотор_ПЧ2
_kMotor_PCH3_36,                          //Мотор_ПЧ3
_kMotor_PCH4_37,                          //Мотор_ПЧ4
_kRele_Davleniya_38,                      //Реле Давления
_kKomanda_revers_39,                      //Команда реверс
_kPeregruz_EHD_40,                        //Перегруз ЭД
_kNet_svyazi_41,                          //Нет связи
_kPeregrev_EHD_42,                        //Перегрев ЭД
_kPreduprezhdenie_43,                     //Предупреждение
_kPodkhvat_44,                            //Подхват
}TXT_DIN_1;

typedef enum	{
_kLinejjnyjj_0,                           //Линейный
_kS_obraznyjj_1,                          //S-образный
_kU_obraznyjj_2,                          //U-образный
_kPol_zovatel__3,                         //Пользователь
}TXT_GT_TYPE;

typedef enum	{
_kFiksirovanaya_0,                        //Фиксированая
_kPol_zovatel__1,                         //Пользователь
}TXT_TYPE_OF_S;

typedef enum	{
_kOtkl_0,                                 //Откл
_kOstanov_tempa_1,                        //Останов темпа
_kZamena_tempa_2,                         //Замена темпа
}NET00033;

typedef enum	{
_kX_0,                                    //X
_kX_X_1,                                  //X_X
_kX_XX_2,                                 //X_XX
_kX_XXX_3,                                //X_XXX
}TXT_STEPEN_VREMEN;

typedef enum	{
_kPryamoe_0,                              //Прямое
_kObratnoe_1,                             //Обратное
}TXT_PRYM_OBR;

typedef enum	{
_kVybeg_0,                                //Выбег
_kCHastotnoe_1,                           //Частотное
}TXT_BRAKING_TYPE;

typedef enum	{
_kKanal_upr_1_0,                          //Канал упр 1
_kKanal_upr_2_1,                          //Канал упр 2
_kDiskr_vkhod_2,                          //Дискр вход
}TXT_SEL_CONTR;

typedef enum	{
_kOtsutstvuet_0,                          //Отсутствует
_kMestn_pul_t_1,                          //Местн пульт
_kASU_2,                                  //АСУ
_kDiskr_vkhody_3,                         //Дискр входы
_kRele_vremeni_4,                         //Реле времени
}TXT_SEL_CHANEL;

typedef enum	{
_kRuchnojj_0,                             //Ручной
_kAvtomaticheskijj_1,                     //Автоматический
_kDisk__vkhod_2,                          //Диск. вход
}TXT_REZH_RABOTI;

typedef enum	{
_kKanal_zadan_1_0,                        //Канал задан 1
_kKanal_zadan_2_1,                        //Канал задан 2
_kDiskr_vkhod_2,                          //Дискр вход
}NET00721;

typedef enum	{
_kOtsutstvuet_0,                          //Отсутствует
_kMestn_pul_t_1,                          //Местн пульт
_kASU_2,                                  //АСУ
_kDiskr_vkhody_3,                         //Дискр входы
_kAnalog_vkhod_1_4,                       //Аналог вход 1
_kAnalog_vkhod_2_5,                       //Аналог вход 2
_kAnalog_vkhod_3_6,                       //Аналог вход 3
_kAnalog_vkhod_4_7,                       //Аналог вход 4
_kAnalog_vkhod_5_8,                       //Аналог вход 5
_kRele_vremeni_9,                         //Реле времени
_kPID_10,                                 //ПИД
_kUp_Down_11,                             //Up_Down
_kPozharnyjj_rezhim_12,                   //Пожарный режим
_kUstavka_SPM_13,                         //Уставка SPM
}TXT_KANAL_ZADAN;

typedef enum	{
_kVykl_0,                                 //Выкл
_k4_ms_1,                                 //4 мс
_k8_ms_2,                                 //8 мс
_k12_ms_3,                                //12 мс
_k16_ms_4,                                //16 мс
_k20_ms_5,                                //20 мс
_k24_ms_6,                                //24 мс
_k28_ms_7,                                //28 мс
_k32_ms_8,                                //32 мс
_k36_ms_9,                                //36 мс
_k40_ms_10,                               //40 мс
}NET00356;

typedef enum	{
_kOtkl__0,                                //Откл.
_kBlok_1,                                 //Блок
_kAPV_2,                                  //АПВ
}TXT_OFF_ON_APV;

typedef enum	{
_kOtnosit__ed_0,                          //Относит. ед
_kAbs__ed__1,                             //Абс. ед.
}TXT_OVL_UNIT;

typedef enum	{
_kTPM_po_znach__0,                        //TPM по знач.
_kTPM_po____1,                            //TPM по %.
}TXT_TIP_PEREGRUZ;

typedef enum	{
_kOtkl_0,                                 //Откл
_kBlok_1,                                 //Блок
_kVkl__okhlazhdenie_2,                    //Вкл. охлаждение
}NET00617;

typedef enum	{
_kNe_ozhidat__0,                          //Не ожидать
_kOzhidat__1,                             //Ожидать
}TXT_WAITE_NORM;

typedef enum	{
_kAktivnyjj_tok_0,                        //Активный ток
_kPolnyjj_tok_1,                          //Полный ток
}NET00561;

typedef enum	{
_kOtkl_0,                                 //Откл
_kPreduprezhdenie_1,                      //Предупреждение
_kAvariya_2,                              //Авария
}TXT_OFF_WARN_FAILURE;

typedef enum	{
_kUderzh__momenta_0,                      //Удерж. момента
_kAvariya_1,                              //Авария
}TXT_MAX_TORQ_ACT;

typedef enum	{
_kNe_sbroshen_0,                          //Не сброшен
_kSbrosit__1,                             //Сбросить
}TXT_RESET;

typedef enum	{
_kzhurn__avarijj_0,                       //журн. аварий
_kzhurn__predupr__1,                      //журн. предупр.
}TXT_TYPEJRN;

typedef enum	{
_kgotov_0,                                //готов
_klistat__1,                              //листать
}NET00813;

typedef enum	{
_kNe_kvitirovany_0,                       //Не квитированы
_kKvitirovat__1,                          //Квитировать
}NET00453;

typedef enum	{
_kOshibok_net_0,                          //Ошибок нет
_kOshibka_klyucha_U_1,                    //Ошибка ключа U
_kOshibka_klyucha_V_2,                    //Ошибка ключа V
_kOshibka_klyucha_W_3,                    //Ошибка ключа W
_kAvar__torm__kl__4,                      //Авар. торм. кл.
_kMTZ_kompar__U_5,                        //МТЗ компар. U
_kMTZ_kompar__V_6,                        //МТЗ компар. V
_kMTZ_kompar__W_7,                        //МТЗ компар. W
_kMTZ_program__U_8,                       //МТЗ програм. U
_kMTZ_program__V_9,                       //МТЗ програм. V
_kMTZ_program__W_10,                      //МТЗ програм. W
_kNizkoe_Ud_11,                           //Низкое Ud
_kVysokoe_Ud_12,                          //Высокое Ud
_kAvariya_zar__Ud_13,                     //Авария зар. Ud
_kTemper__klyuchejj_14,                   //Темпер. ключей
_kMTZ_utechki_15,                         //МТЗ утечки
_kObryvEHnkodera_16,                      //ОбрывЭнкодера
_kAvariya_prozv__U_17,                    //Авария прозв. U
_kAvariya_prozv__V_18,                    //Авария прозв. V
_kAvariya_prozv__W_19,                    //Авария прозв. W
_kObryv_torm_sopr_20,                     //Обрыв торм сопр
_krezerv6_21,                             //резерв6
_krezerv7_22,                             //резерв7
_krezerv8_23,                             //резерв8
_krezerv9_24,                             //резерв9
_krezerv10_25,                            //резерв10
_krezerv11_26,                            //резерв11
_krezerv12_27,                            //резерв12
_krezerv13_28,                            //резерв13
_krezerv14_29,                            //резерв14
_krezerv15_30,                            //резерв15
_krezerv16_31,                            //резерв16
_kKnopka_av__stop_32,                     //Кнопка ав. стоп
_kObryv_vkh_fazy_33,                      //Обрыв вх фазы
_kAvar__kontaktor_34,                     //Авар. контактор
_kPeregrTormRez_35,                       //ПерегрТормРез
_kOshib__fazirovki_36,                    //Ошиб. фазировки
_kAvar_vremya_zar__37,                    //Авар.время зар.
_kPeregruz_dvig__38,                      //Перегруз двиг.
_kAvar__Avkh1_39,                         //Авар. Авх1
_kAvar__Avkh2_40,                         //Авар. Авх2
_kAvar__Avkh3_41,                         //Авар. Авх3
_kAvar__Avkh4_42,                         //Авар. Авх4
_kAvar__Avkh5_43,                         //Авар. Авх5
_kOshibka_F_MAX_44,                       //Ошибка F_MAX
_kOshibka_F_MIN_45,                       //Ошибка F_MIN
_kObr__fazy_nagr__46,                     //Обр. фазы нагр.
_kNastrReleVrem_47,                       //НастрРелеВрем
_kObr__fazy_nagr__48,                     //Обр. фазы нагр.
_kPeregrev_dvig__49,                      //Перегрев двиг.
_kOshibka_ModBus_50,                      //Ошибка ModBus
_kRevers_zapr__51,                        //Реверс запр.
_kPeregr_okhladit_52,                     //Перегр.охладит
_kNet_vody_53,                            //Нет воды
_kOshibka_Avtovent_54,                    //Ошибка Автовент
_kOshib_zapr_chast_55,                    //Ошиб.запр.част
_kNedogruz_dvig__56,                      //Недогруз двиг.
_kKrajjnyaya_tochka_57,                   //Крайняя точка
_kObryv_remnya_58,                        //Обрыв ремня
_kOtsutst__potoka_59,                     //Отсутст. потока
_kSukhojj_khod_60,                        //Сухой ход
_kVysokoe_vkh_napr_61,                    //Высокое вх.напр
_kDisb_tokov_62,                          //Дисб.токов
_kOshibka_vedomogo_63,                    //Ошибка ведомого
_kZaryad_Ud_64,                           //Заряд Ud
_kZaderzhkaMTZ_65,                        //ЗадержкаМТЗ
_kVybeg_66,                               //Выбег
_kSvyaz_ADC8_67,                          //СвязьADC8
_kNastrVkhodovADC8_68,                    //НастрВходовADC8
_kPeregrevDatchik1_69,                    //ПерегревДатчик1
_kPeregrevDatchik2_70,                    //ПерегревДатчик2
_kPeregrevDatchik3_71,                    //ПерегревДатчик3
_kPeregrevDatchik4_72,                    //ПерегревДатчик4
_kMaks__Moment_73,                        //Макс. Момент
_kTurbVrashhenie_74,                      //ТурбВращение
_kUminSeti_75,                            //UminСети
_kUmaxSeti_76,                            //UmaxСети
}TXT_ERR;

typedef enum	{
_kVse_0,                                  //Все
_kPo_spisku_1,                            //По списку
_kVse_vne_spiska_2,                       //Все вне списка
}TXT_FAIL_ACK_MODE;

typedef enum	{
_kF_tek__rotora_0,                        //F тек. ротора
_kF_tek__vykh__1,                         //F тек. вых.
_kTok_fazy_U_2,                           //Ток фазы U
_kTok_fazy_V_3,                           //Ток фазы V
_kTok_fazy_W_4,                           //Ток фазы W
_kU_vykhoda_5,                            //U выхода
_kUd_tek__6,                              //Ud тек.
_kMoshhn__polnaya_7,                      //Мощн. полная
}TXT_SEL_TREND;

typedef enum	{
_kOtklyuchen_0,                           //Отключен
_kPo_pusku_1,                             //По пуску
_kPo_tajjmeru_2,                          //По таймеру
}TXT_SEL_REC;

typedef enum	{
_k10_ms_0,                                //10 ms
_k100_ms_1,                               //100 ms
_ksec_2,                                  //sec
_kmin_3,                                  //min
}TXT_TIME_SCALE;

typedef enum	{
_k4_ms_0,                                 //4 мс
_k8_ms_1,                                 //8 мс
_k16_ms_2,                                //16 мс
_k32_ms_3,                                //32 мс
_k64_ms_4,                                //64 мс
_k128_ms_5,                               //128 мс
_k256_ms_6,                               //256 мс
_k512_ms_7,                               //512 мс
_k1_sek_8,                                //1 сек
_k2_sek_9,                                //2 сек
_k4_sek_10,                               //4 сек
_k8_sek_11,                               //8 сек
_k16_sek_12,                              //16 сек
}TXT_FILTR;

typedef enum	{
_kVpered_0,                               //Вперед
_kNazad_1,                                //Назад
_kAvtomat_2,                              //Автомат
_kOstanov_3,                              //Останов
}TXT_VPER_NAZAD;

typedef enum	{
_kLog__1_0,                               //Лог. 1
_kLog__0_1,                               //Лог. 0
_kFront_2,                                //Фронт
_kSpad_3,                                 //Спад
}TXT_POLAR;

typedef enum	{
_knet_prioriteta_0,                       //нет приоритета
_kpo_vozrastaniyu_1,                      //по возрастанию
_kpo_ubyvaniyu_2,                         //по убыванию
}NET00551;

typedef enum	{
_kOtklyucheno_0,                          //Отключено
_kDiskr__Vkh_1_1,                         //Дискр. Вх 1
_kDiskr__Vkh_2_2,                         //Дискр. Вх 2
_kDiskr__Vkh_3_3,                         //Дискр. Вх 3
_kDiskr__Vkh_4_4,                         //Дискр. Вх 4
_kDiskr__Vkh_5_5,                         //Дискр. Вх 5
_kDiskr__Vkh_6_6,                         //Дискр. Вх 6
_kDiskr__Vkh_7_7,                         //Дискр. Вх 7
_kDiskr__Vkh_8_8,                         //Дискр. Вх 8
_kDiskr__Vkh_9_9,                         //Дискр. Вх 9
_kDiskr__Vkh_10_10,                       //Дискр. Вх 10
_kDiskr__Vkh_11_11,                       //Дискр. Вх 11
_kDiskr__Vkh_12_12,                       //Дискр. Вх 12
}TXT_NUM_DIN_FAIL_RES;

typedef enum	{
_kXX_0,                                   //XX
_kXX_X_1,                                 //XX_X
_kXX_XX_2,                                //XX_XX
_kXX_XXX_3,                               //XX_XXX
}TXT_STEPEN;

typedef enum	{
_k_0,                                     //
_kmV_1,                                   //мВ
_kV_2,                                    //В
_kkV_3,                                   //кВ
_kmA_4,                                   //мА
_kA_5,                                    //А
_kkA_6,                                   //кА
_kGc_7,                                   //Гц
_kkGc_8,                                  //кГц
_kkVAr_9,                                 //кВАр
_kkVA_10,                                 //кВА
_kVt_11,                                  //Вт
_kkVt_12,                                 //кВт
_kmOm_13,                                 //мОм
_kOm_14,                                  //Ом
_kkOm_15,                                 //кОм
_kMOm_16,                                 //МOм
_kmkGn_17,                                //мкГн
_kmGn_18,                                 //мГн
_kmks_19,                                 //мкс
_kms_20,                                  //мс
_ksek_21,                                 //сек
_kmin_22,                                 //мин
_kch_23,                                  //ч
_kmm_24,                                  //мм
_ksm_25,                                  //см
_kdm_26,                                  //дм
_km_27,                                   //м
_kob_min_28,                              //об/мин
_k_S_29,                                  //°С
_k__30,                                   //%
_km2_31,                                  //м2
_km3_32,                                  //м3
_km2_min_33,                              //м2/мин
_km3_sh_34,                               //м3/ч
_kopis_35,                                //опис
_katm_36,                                 //атм
_kl_37,                                   //л
_kg_38,                                   //g
_kGc_s_39,                                //Гц/с
_kV_s_40,                                 //В/с
_k__s_41,                                 //%/с
_kkm_42,                                  //км
_km_s2_43,                                //м/с2
_kkPa_44,                                 //кПа
_kMPa_45,                                 //МПа
_kkg_sm2_46,                              //кг/см2
_kpsi_47,                                 //psi
_k_F_48,                                  //°F
_kkub_s_49,                               //куб/с
_kkVt_ch_50,                              //кВт*ч
_kMVt_ch_51,                              //МВт*ч
_kV_km_52,                                //В/км
_kMVAr_ch_53,                             //МВАр*ч
_krad_54,                                 //рад
_krad_s_55,                               //рад/с
_krad_s2_56,                              //рад/с2
_kkg_m2_57,                               //кг/м2
_km_sek_58,                               //м/сек
_kN_m_59,                                 //Н*м
_kgrad_60,                                //град
_kGn_61,                                  //Гн
_k1_s_62,                                 //1/с
_kkg_63,                                  //кг
_kmm2_64,                                 //мм2
_kkg_m3_65,                               //кг/м3
_kbar_66,                                 //бар
_kVb_67,                                  //Вб
_kbit_68,                                 //бит
_kLb_ft_69,                               //Lb/ft
_kkh_min_70,                              //х/мин
}TXT_ED_IZM;

typedef enum	{
_kStandartnaya_0,                         //Стандартная
_kOgranichenie_1,                         //Ограничение
_kZona_nechuvstv_2,                       //Зона нечувств
_kZona_nechustv_0_3,                      //Зона нечуств 0
}NET00969;

typedef enum	{
_k0_5_V_0,                                //0-5 В
_k0_10_V_1,                               //0-10 В
_k0_5_mA_2,                               //0-5 мА
_k4_20_mA_3,                              //4-20 мА
_k4_20_mA_12mA__4,                        //4-20 мА(12мА)
_kPt100_Om_5,                             //Pt100 Ом
_kPt1000_Om_6,                            //Pt1000 Ом
}TXT_TYPE_AOI;

typedef enum	{
_kNe_vpisyvat__0,                         //Не вписывать
_kKal_min_Avkh__1,                        //Кал.мин.Авх.
_kKal_maks_Avkh__2,                       //Кал.макс.Авх.
_kKalibr__sm__1_3,                        //Калибр. см. 1
_kKalibr__sm__2_4,                        //Калибр. см. 2
}TXT_AIN_CALIBR;

typedef enum	{
_kOtkl__0,                                //Откл.
_kBlok_1,                                 //Блок
_kAPV_2,                                  //АПВ
_kFiks__skorost__3,                       //Фикс. скорость
}NET00987;

typedef enum	{
_kNe_zadejjstv_0,                         //Не задейств
_kF_zadaniya_1,                           //F задания
_kZadanie_PID_2,                          //Задание ПИД
_kObratn_sv_PID_3,                        //Обратн св ПИД
_kOshibka_PID_4,                          //Ошибка ПИД
_kF_tek__vykh__5,                         //F тек. вых.
_kF_tek_rotora_6,                         //F тек.ротора
_kAnalog_vkh_1_7,                         //Аналог вх 1
_kAnalog_vkh_2_8,                         //Аналог вх 2
_kAnalog_vkh_3_9,                         //Аналог вх 3
_kAnalog_vkh_4_10,                        //Аналог вх 4
_kAnalog_vkh_5_11,                        //Аналог вх 5
_kIvykh_tek_12,                           //Iвых тек
_kUvykh_tek_13,                           //Uвых тек
_kUd_tek_14,                              //Ud тек
_kMoment_zadan_15,                        //Момент задан
_kMoment_tekushh_16,                      //Момент текущ
_kMoshhnost__akt_17,                      //Мощность акт
_kMoshhn_reakt_18,                        //Мощн реакт
_kKoehff_moshhn_19,                       //Коэфф мощн
_kPID_Avykh_20,                           //ПИД Авых
}TXT_AOUT;

typedef enum	{
_kOdnopolyarnyjj_0,                       //Однополярный
_kDvukhpolyarnyjj_1,                      //Двухполярный
}TXT_POLARITY;

typedef enum	{
_kNe_vpisyvat__0,                         //Не вписывать
_kTest_Avykh__1,                          //Тест.Авых.
_kKal_min_Avykh__2,                       //Кал.мин.Авых.
_kKal_maks_Avykh_3,                       //Кал.макс.Авых
}TXT_AOUT_CALIBR;

typedef enum	{
_kLiftBitKod_0,                           //ЛифтБитКод
_kLiftNomerSkor_1,                        //ЛифтНомерСкор
_kDzhojjstik_2,                           //Джойстик
}NET00603;

typedef enum	{
_kNet_0,                                  //Нет
_kEst__1,                                 //Есть
}TXT_NOT_EST;

typedef enum	{
_kKontaktor_otkl__0,                      //Контактор откл.
_kUpr_e_kontakt__1,                       //Упр-е контакт.
_kK_l__po_vremeni_2,                      //К-ль по времени
_kK_l__po_kontak__3,                      //К-ль по контак.
}TXT_MODE;

typedef enum	{
_kRabochijj_0,                            //Рабочий
_kVykhodnojj_1,                           //Выходной
}TXT_BUDN_VIHODN;

typedef enum	{
_kNet_0,                                  //Нет
_kDatchik1_1,                             //Датчик1
_kDatchik2_2,                             //Датчик2
_kDatchik3_3,                             //Датчик3
}NET00746;

typedef enum	{
_kZapretit__0,                            //Запретить
_kRazreshit__1,                           //Разрешить
}TXT_ZAPR_RAZRESH;

typedef enum	{
_kVpered_0,                               //Вперед
_kNazad_1,                                //Назад
_kOba_2,                                  //Оба
}NET00329;

typedef enum	{
_kMotochasy_0,                            //Моточасы
_kPol_zovatel_sk__1,                      //Пользовательск.
}NET00472;

typedef enum	{
_kBez_rezh__SON_0,                        //Без реж. СОН
_kAktiv_SON_1,                            //Актив СОН
}NET00975;

typedef enum	{
_kNe_sbroshen_0,                          //Не сброшен
_kSbrosit__1,                             //Сбросить
}TXT_SBROS;

typedef enum	{
_kPryamaya_0,                             //Прямая
_kObratnaya_1,                            //Обратная
}TXT_TYPEHAR;

typedef enum	{
_kmS_0,                                   //mS
_k10_mS_1,                                //10 mS
_k100_mS_2,                               //100 mS
_kS_3,                                    //S
}TXT_TIMESCALE;

typedef enum	{
_kAnalog__vkhod_1_0,                      //Аналог. вход 1
_kAnalog__vkhod_2_1,                      //Аналог. вход 2
_kAnalog__vkhod_3_2,                      //Аналог. вход 3
_kAnalog__vkhod_4_3,                      //Аналог. вход 4
_kAnalog__vkhod_5_4,                      //Аналог. вход 5
_kASU_5,                                  //АСУ
_kKombinaciya_6,                          //Комбинация
}TXT_SEL_OS_PID;

typedef enum	{
_kAnalog__vkhod_1_0,                      //Аналог. вход 1
_kAnalog__vkhod_2_1,                      //Аналог. вход 2
_kAnalog__vkhod_3_2,                      //Аналог. вход 3
_kAnalog__vkhod_4_3,                      //Аналог. вход 4
_kAnalog__vkhod_5_4,                      //Аналог. вход 5
_kKalendar__5,                            //Календарь
_kRuchnoe__ASU_6,                         //Ручное, АСУ
}TXT_SEL_REF_PID;

typedef enum	{
_kVyklyuchen_0,                           //Выключен
_kVkl_pri_puske_1,                        //Вкл при пуске
_kVkl_vsegda_2,                           //Вкл всегда
}NET00772;

typedef enum	{
_kNet_0,                                  //Нет
_kDa_1,                                   //Да
}TEXT_NO_YES;

typedef enum	{
_kOS1+OS2+OS3_0,                          //ОС1+ОС2+ОС3
_kOS1_OS2_1,                              //ОС1-ОС2
_kSredn_OS1__OS3_2,                       //Средн.ОС1..ОС3
_kNaim_OS1__OS3_3,                        //Наим.ОС1..ОС3
_kNaib_OS1__OS3_4,                        //Наиб.ОС1..ОС3
_kNaim__razn__5,                          //Наим. разн.
_kNaib__razn__6,                          //Наиб. разн.
}TXT_SEL_FB_COMBO;

typedef enum	{
_kNe_ispol_zovat__0,                      //Не использовать
_kAvkh1_1,                                //Авх1
_kAvkh2_2,                                //Авх2
_kAvkh3_3,                                //Авх3
_kAvkh4_4,                                //Авх4
_kAvkh5_5,                                //Авх5
}TXT_SEL_FB;

typedef enum	{
_kOtklyucheno_0,                          //Отключено
_kLinejjnoe_1,                            //Линейное
_kKoren__kvadr__2,                        //Корень квадр.
_kDavl__v_temper__3,                      //Давл. в темпер.
_kDavl__v_potok_4,                        //Давл. в поток
_kSkor__v_potok_5,                        //Скор. в поток
}TXT_TYPE_OS;

typedef enum	{
_kP_regulyator_0,                         //П-регулятор
_kPI_regulyator_1,                        //ПИ-регулятор
_kPID_regulyator_2,                       //ПИД-регулятор
}NET00794;

typedef enum	{
_kSutochnyjj_0,                           //Суточный
_kNedel_nyjj_1,                           //Недельный
}NET00728;

typedef enum	{
_kOtklyuchen_0,                           //Отключен
_kSbros_Sutochnyjj_1,                     //Сброс Суточный
_kSbros_Nedel_nyjj_2,                     //Сброс Недельный
}NET00752;

typedef enum	{
_kDeaktivirovat__0,                       //Деактивировать
_kAktivirovat__1,                         //Активировать
}NET00528;

typedef enum	{
_kOtkl_0,                                 //Откл
_kPreduprezhdenie_1,                      //Предупреждение
_kAvariya_2,                              //Авария
_kRezhim_sna_3,                           //Режим сна
}OFF_WARN_FAIL_SLEEP;

typedef enum	{
_kOtklyuchen_0,                           //Отключен
_kAvariya_1,                              //Авария
_kPreduperzhdenie_2,                      //Предуперждение
}NET00899;

typedef enum	{
_ky=a_x+b_0,                              //y=a*x+b
_ky=const_1,                              //y=const
}NET00814;

typedef enum	{
_kNorm_razomkn__0,                        //Норм.разомкн.
_kNorm_zamkn__1,                          //Норм.замкн.
}NET00911;

typedef enum	{
_kFiks_chastota_0,                        //Фикс.частота
_kPID_1,                                  //ПИД
}NET00912;

typedef enum	{
_kMed__0,                                 //Медь
_kAlyuminijj_1,                           //Алюминий
}TXT_MATERIAL;

typedef enum	{
_kMestnyjj_pul_t_0,                       //Местный пульт
_kDvukhprov__Upr__1,                      //Двухпров. Упр.
_kTrekhprov__Upr__2,                      //Трехпров. Упр.
}NET00559;

typedef enum	{
_kPo_umolchaniyu_0,                       //По умолчанию
_kPID_regulyator_1,                       //ПИД регулятор
_kDiskr__Zadanie_2,                       //Дискр. Задание
_kAvtoventil__3,                          //Автовентиль
}NET00569;

typedef enum	{
_kPo_umolchaniyu_0,                       //По умолчанию
_kUKL_1,                                  //УКЛ
_kSHL_R_2,                                //ШЛ-Р
}NET00583;

typedef enum	{
_kNet_0,                                  //Нет
_kDa_1,                                   //Да
}ANS_YN;

typedef enum	{
_kNet_0,                                  //Нет
_kParametr_1_1,                           //Параметр 1
_kParametr_2_2,                           //Параметр 2
_kParametr_3_3,                           //Параметр 3
_kParametr_4_4,                           //Параметр 4
_kParametr_5_5,                           //Параметр 5
_kParametr_6_6,                           //Параметр 6
_kParametr_7_7,                           //Параметр 7
_kParametr_8_8,                           //Параметр 8
_kParametr_9_9,                           //Параметр 9
_kParametr_10_10,                         //Параметр 10
}STAT_PARAM_SET;

typedef enum	{
_kStatus_0,                               //Статус
_kCHastota_1,                             //Частота
}NET00757;

typedef enum	{
_kVykl__0,                                //Выкл.
_kVkl__1,                                 //Вкл.
}NET00881;

typedef enum	{
_kPPO1_0,                                 //PPO1
_kPPO2_1,                                 //PPO2
_kPPO3_2,                                 //PPO3
_kPPO4_3,                                 //PPO4
_kPPO5_4,                                 //PPO5
}NET00922;

typedef enum	{
_kNasos_0,                                //Насос
_kLift_1,                                 //Лифт
}NET00399;

typedef enum	{
_kMinimum_0,                              //Минимум
_kMaksimum_1,                             //Максимум
}NET00438;

typedef enum	{
_kOtklyuchena_0,                          //Отключена
_kPo_pusku_1,                             //По пуску
_kPo_ots__potoka_2,                       //По отс. потока
_kPo_pusku_i_OP_3,                        //По пуску и ОП
_kPo_diskr_vkh__4,                        //По дискр.вх.
}NET00839;

typedef enum	{
_kAnalog__vkhod_1_0,                      //Аналог. вход 1
_kAnalog__vkhod_2_1,                      //Аналог. вход 2
_kAnalog__vkhod_3_2,                      //Аналог. вход 3
_kAnalog__vkhod_4_3,                      //Аналог. вход 4
_kAnalog__vkhod_5_4,                      //Аналог. вход 5
}NET00184;

typedef enum	{
_k1200_0,                                 //1200
_k2400_1,                                 //2400
_k4800_2,                                 //4800
_k9600_3,                                 //9600
_k14400_4,                                //14400
_k19200_5,                                //19200
_k38400_6,                                //38400
_k56000_7,                                //56000
_k57600_8,                                //57600
_k115200_9,                               //115200
_k230400_10,                              //230400
_k460800_11,                              //460800
_k921600_12,                              //921600
_k937500_13,                              //937500
_k1500000_14,                             //1500000
_k4687500_15,                             //4687500
_k9375000_16,                             //9375000
}TXT_NET_SPEED;

typedef enum	{
_kOtkl_0,                                 //Откл
_kAvariya_1,                              //Авария
_kPereklNaKanal1_2,                       //ПереклНаКанал1
_kPereklNaKanal2_3,                       //ПереклНаКанал2
}MODBAS_ERR_REACTION;

typedef enum	{
_kModbus_ASU_0,                           //Modbus АСУ
_kVedomyjj_1,                             //Ведомый
_kVedushhijj_2,                           //Ведущий
_kDopBlokiRS485_3,                        //ДопБлокиRS485
}TXT_MODBUS_MODE;

typedef enum	{
_kgotov_0,                                //готов
_ksokhr__nabor_1_1,                       //сохр. набор 1
_ksokhr__nabor_2_2,                       //сохр. набор 2
_kvosst__zavodsk_3,                       //восст. заводск
_kvosst__nabor_1_4,                       //восст. набор 1
_kvosst__nabor_2_5,                       //восст. набор 2
_koshibka_oper__6,                        //ошибка опер.
_ktajjmaut_7,                             //таймаут
}TXT_NABOR_UST;

typedef enum	{
_kNet_0,                                  //Нет
_kSlot_1_1,                               //Слот 1
_kSlot_2_2,                               //Слот 2
}SETUP_SLOTS;

typedef enum	{
_kLocal_0,                                //Local
_kIspanskijj_1,                           //Испанский
_kProizvoditel__2,                        //Производитель
}NET00016;

typedef enum	{
_kPostoyanno_0,                           //Постоянно
_kStart_zaryad_1,                         //Старт заряд
_kStart_SHIM_2,                           //Старт ШИМ
_kSHIM_vklyuchen_3,                       //ШИМ включен
}NET00942;

typedef enum	{
_kOtklyuchen_0,                           //Отключен
_kVsegda_1,                               //Всегда
_kPo_pusku_2,                             //По пуску
}NET00275;

typedef enum	{
_k2_IQ_FOC_0,                             //2_IQ_FOC
_k2_IQ_1,                                 //2_IQ
_k2_S16_2,                                //2_S16
_k4_S16_3,                                //4_S16
}NET00245;

typedef enum	{
_kNet_operacii_0,                         //Нет операции
_kCHitat_2_1,                             //Читать2
_kPisat_2_2,                              //Писать2
_kCHitat_4_3,                             //Читать4
_kPisat_4_4,                              //Писать4
_kNeizv__oper__5,                         //Неизв. опер.
}NET00931;

typedef enum	{
_kOk_0,                                   //Ok
_kIllegalFunc_1,                          //IllegalFunc
_kBadAdr_2,                               //BadAdr
_kLimErr_3,                               //LimErr
_kNonRead_4,                              //NonRead
_kSysPrmInitBad_5,                        //SysPrmInitBad
_kNotInCurFunc_6,                         //NotInCurFunc
}NET00933;

typedef enum	{
_kMinuty_0,                               //Минуты
_kCHasy_1,                                //Часы
}NET00285;

typedef enum	{
_kZadanie_toka_0,                         //Задание тока
_kZadanie_Ud_1,                           //Задание Ud
}NET00562;

typedef enum	{
_kOtkl_0,                                 //Откл
_kVklOgrPusk_1,                           //ВклОгрПуск
_kVklOgrRab_2,                            //ВклОгрРаб
}NET00867;

typedef enum	{
_kRuchnojj_0,                             //Ручной
_kAvtomaticheskijj_1,                     //Автоматический
}NET00443;

typedef enum	{
_kNO_ERROR_0,                             //NO_ERROR
_kBAD_PACKET_1,                           //BAD_PACKET
_kTIMEOUT_2,                              //TIMEOUT
_kSLAVE_NOT_START_3,                      //SLAVE_NOT_START
_kREJECT_PACKET_4,                        //REJECT_PACKET
_kRS485_DISABLED_5,                       //RS485 DISABLED
}TXT_EXT_BLOCK_CON_FAIL;

typedef enum	{
_kOtklyuchen_0,                           //Отключен
_kNorma_1,                                //Норма
_kObryv_2,                                //Обрыв
_kKZ_3,                                   //КЗ
}TXT_ADC8_INPUT_STATUS;

typedef enum	{
_kABC_0,                                  //ABC
_kACB_1,                                  //ACB
_kObryv_fazy_2,                           //Обрыв фазы
}TXT_FAZIROVKA;

typedef enum	{
_kOtsutstvuet_0,                          //Отсутствует
_kEXT1_1,                                 //EXT1
_kEXT2_2,                                 //EXT2
_kEXT3_3,                                 //EXT3
_kEXT4_4,                                 //EXT4
}TXT_EXT_123_TYPE;

typedef enum	{
_kPt100_Ok_0,                             //Pt100 Ok
_kPt1000_Ok_1,                            //Pt1000 Ok
_kVoltage_Ok_2,                           //Voltage Ok
_k0_5_mA_Ok_3,                            //0-5 mA Ok
_k4_20_mA_Ok_4,                           //4-20 mA Ok
_kKZ_5,                                   //КЗ
_kObryv_6,                                //Обрыв
_kOshibka_7,                              //Ошибка
}TXT_AIN_STATE_TYPE_EXT2;

typedef enum	{
_kNet_predupr__0,                         //Нет предупр.
_kKrajjnyaya_tochka_1,                    //Крайняя точка
_kObryv_remnya_2,                         //Обрыв ремня
_kOtsutst__potoka_3,                      //Отсутст. потока
_kSukhojj_khod_4,                         //Сухой ход
_kSpyashhijj_rezhim_5,                    //Спящий режим
_kPozharnyjj_rezhim_6,                    //Пожарный режим
_kTrend_vykl_7,                           //Тренд выкл
_kDisb_tokov_8,                           //Дисб.токов
_krezerv9_9,                              //резерв9
_krezerv10_10,                            //резерв10
_krezerv11_11,                            //резерв11
_krezerv12_12,                            //резерв12
_krezerv13_13,                            //резерв13
_krezerv14_14,                            //резерв14
_krezerv15_15,                            //резерв15
_krezerv16_16,                            //резерв16
_kAvar__Avkh1_17,                         //Авар. Авх1
_kAvar__Avkh2_18,                         //Авар. Авх2
_kAvar__Avkh3_19,                         //Авар. Авх3
_kAvar__Avkh4_20,                         //Авар. Авх4
_kAvar__Avkh5_21,                         //Авар. Авх5
_kRele_razn__davl_22,                     //Реле разн. давл
_kOshibka_Fzad_23,                        //Ошибка Fзад
_kVybor_Ruchn_Avto_24,                    //Выбор Ручн/Авто
_kTurb_Vrashhenie_25,                     //Турб.Вращение
_kOtklADC8_RS485_26,                      //ОтклADC8_RS485
_kSvyaz_ADC8_27,                          //СвязьADC8
_kPeregrevDatchik1_28,                    //ПерегревДатчик1
_kPeregrevDatchik2_29,                    //ПерегревДатчик2
_kPeregrevDatchik3_30,                    //ПерегревДатчик3
_kPeregrevDatchik4_31,                    //ПерегревДатчик4
_kUminSeti_32,                            //UminСети
}TXT_WARN;

typedef enum	{
_kZapreshhen_0,                           //Запрещен
_kRazreshen_1,                            //Разрешен
}TXT_DIS_EN;

typedef enum	{
_kOtklyuchen_0,                           //Отключен
_kDv__nomer_1_1,                          //Дв. номер 1
_kDv__nomer_2_2,                          //Дв. номер 2
_kDv__nomer_3_3,                          //Дв. номер 3
_kDv__nomer_4_4,                          //Дв. номер 4
}NET00671;

typedef enum	{
_kModBus_0,                               //ModBus
_kff_1,                                   //ff
_kLAN_2,                                  //LAN
_kProfiBus_3,                             //ProfiBus
_kNoANET_4,                               //NoANET
}NET00923;

typedef enum	{
_kSvyaz__est__0,                          //Связь есть
_kSvyazi_net_1,                           //Связи нет
_kProcess_proverki_2,                     //Процесс проверки
}NET00860;

#endif // #ifndef CONST_H
