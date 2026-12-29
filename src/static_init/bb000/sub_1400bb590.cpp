// name: Setting_bAutoSkipMainMenuLogin_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb358 is the setting "bAutoSkipMainMenuLogin:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb358[];
extern "C" void dtor_1417a8370();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bb590() throw(...) {
    AddSetting<IniSettings>(bAutoSkipMainMenuLogin_Bethesda_net_Setting);
    crt_atexit(dtor_1417a8370);
}
