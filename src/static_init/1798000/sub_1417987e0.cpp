// name: Setting_bUseVelocityObstacles_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a70 is the setting "bUseVelocityObstacles:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6a70[];

extern "C" void sub_1417987e0() {
    DestroySetting<IniSettings>(DAT_1420b6a70);
}
