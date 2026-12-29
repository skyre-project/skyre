// name: Setting_fPreferredTriangleMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d40d0 is the setting "fPreferredTriangleMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d40d0[];

extern "C" void sub_1417b6560() {
    DestroySetting<IniSettings>(fPreferredTriangleMultiplier_Pathfinding_Setting);
}
