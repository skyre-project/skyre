// name: Setting_uNumFramesBeforeImageRelease_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4260 is the setting "uNumFramesBeforeImageRelease:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4260[];

extern "C" void sub_1417913d0() {
    DestroySetting<IniSettings>(DAT_1420b4260);
}
