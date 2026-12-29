// name: Setting_bUseVelocityObstacles_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a70 is the setting "bUseVelocityObstacles:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6a70[];

extern "C" void sub_1417987e0() {
    DestroySetting<IniSettings>(bUseVelocityObstacles_Pathfinding_Setting);
}
