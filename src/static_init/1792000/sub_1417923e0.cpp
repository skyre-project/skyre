// name: Setting_fRegionLoopFadeInTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ab8 is the setting "fRegionLoopFadeInTime:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4ab8[];

extern "C" void sub_1417923e0() {
    DestroySetting<IniSettings>(fRegionLoopFadeInTime_Audio_Setting);
}
