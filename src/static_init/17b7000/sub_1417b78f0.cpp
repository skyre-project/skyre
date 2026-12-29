// name: Setting_bIgnoreThresholds_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4aa0 is the setting "bIgnoreThresholds:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4aa0[];

extern "C" void sub_1417b78f0() {
    DestroySetting<IniSettings>(bIgnoreThresholds_Pathfinding_Setting);
}
