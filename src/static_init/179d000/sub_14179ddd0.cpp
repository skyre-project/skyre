// name: Setting_fSprintAngleToPathThreshold_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81b0 is the setting "fSprintAngleToPathThreshold:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b81b0[];

extern "C" void sub_14179ddd0() {
    DestroySetting<IniSettings>(DAT_1420b81b0);
}
