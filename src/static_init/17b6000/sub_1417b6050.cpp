// name: Setting_fTeleportNodeAngleTolerance_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3eb8 is the setting "fTeleportNodeAngleTolerance:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3eb8[];

extern "C" void sub_1417b6050() {
    DestroySetting<IniSettings>(fTeleportNodeAngleTolerance_Pathfinding_Setting);
}
