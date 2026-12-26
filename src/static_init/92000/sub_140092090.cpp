// name: Setting_uModLimitRefreshFrameCount_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b47a0 is the setting "uModLimitRefreshFrameCount:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b47a0[];
extern "C" void dtor_141791c40();
extern "C" int atexit(void (*)());

extern "C" void sub_140092090() throw(...) {
    AddSetting<IniSettings>(desc_1420b47a0);
    atexit(dtor_141791c40);
}
