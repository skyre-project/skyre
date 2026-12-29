// name: Setting_fObstacleUpdateDeltaWhenMoving_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3220 is the setting "fObstacleUpdateDeltaWhenMoving:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3220[];

extern "C" void sub_14178dc10() {
    DestroySetting<IniSettings>(fObstacleUpdateDeltaWhenMoving_Pathfinding_Setting);
}
