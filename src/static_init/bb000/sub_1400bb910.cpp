// name: Setting_sMainMenuMusic_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb2b0 is the setting "sMainMenuMusic:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb2b0[];
extern "C" void dtor_1417a85e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bb910() throw(...) {
    AddSetting<IniSettings>(sMainMenuMusic_General_Setting);
    crt_atexit(dtor_1417a85e0);
}
