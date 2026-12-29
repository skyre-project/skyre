// name: Setting_bWarpOnConsecutiveFailures_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81e0 is the setting "bWarpOnConsecutiveFailures:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b81e0[];

extern "C" void sub_14179dfa0() {
    DestroySetting<IniSettings>(bWarpOnConsecutiveFailures_Pathfinding_Setting);
}
