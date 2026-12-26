// name: Setting_fAvoidPreferredTriangleMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d40e8 is the setting "fAvoidPreferredTriangleMultiplier:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d40e8[];

extern "C" void sub_1417b6420() {
    DestroySetting<IniSettings>(DAT_1420d40e8);
}
