// name: Setting_fAvoidPreferredTriangleCrossingMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4100 is the setting "fAvoidPreferredTriangleCrossingMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4100[];

extern "C" void sub_1417b63d0() {
    DestroySetting<IniSettings>(fAvoidPreferredTriangleCrossingMultiplier_Pathfinding_Setting);
}
