// name: Setting_fRegionLoopFadeOutTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ad0 is the setting "fRegionLoopFadeOutTime:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4ad0[];

extern "C" void sub_141792430() {
    DestroySetting<IniSettings>(fRegionLoopFadeOutTime_Audio_Setting);
}
