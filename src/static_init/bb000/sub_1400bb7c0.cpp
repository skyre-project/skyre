// name: Setting_sDeveloperEmail_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb340 is the setting "sDeveloperEmail:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb340[];
extern "C" void dtor_1417a84f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bb7c0() throw(...) {
    AddSetting<IniSettings>(sDeveloperEmail_Bethesda_net_Setting);
    crt_atexit(dtor_1417a84f0);
}
