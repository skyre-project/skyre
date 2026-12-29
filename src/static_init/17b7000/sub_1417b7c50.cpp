// name: Setting_fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4d60 is the setting "fMaxHeightFromNavmeshToObstacleBoxBottom:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4d60[];

extern "C" void sub_1417b7c50() {
    DestroySetting<IniSettings>(fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding_Setting);
}
