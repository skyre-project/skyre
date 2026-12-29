// name: Setting_fNodeDistanceThreshold_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b89f8 is the setting "fNodeDistanceThreshold:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b89f8[];

extern "C" void sub_14179fb40() {
    DestroySetting<IniSettings>(fNodeDistanceThreshold_Pathfinding_Setting);
}
