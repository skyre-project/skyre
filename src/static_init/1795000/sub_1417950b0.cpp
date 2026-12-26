// name: Setting_bEnableBoundingVolumeOcclusion_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d20 is the setting "bEnableBoundingVolumeOcclusion:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5d20[];

extern "C" void sub_1417950b0() {
    DestroySetting<IniSettings>(DAT_1420b5d20);
}
