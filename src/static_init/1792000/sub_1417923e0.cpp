// name: Setting_fRegionLoopFadeInTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ab8 is the setting "fRegionLoopFadeInTime:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4ab8[];

extern "C" void sub_1417923e0() {
    DestroySetting<IniSettings>(DAT_1420b4ab8);
}
