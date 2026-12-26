// name: Setting_uModLimitRefreshFrameCount_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b47a0 is the setting "uModLimitRefreshFrameCount:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420b47a0[];

extern "C" void sub_141791c40() {
    DestroySetting<IniSettings>(DAT_1420b47a0);
}
