// name: Setting_bIgnoreThresholds_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4aa0 is the setting "bIgnoreThresholds:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4aa0[];

extern "C" void sub_1417b78f0() {
    DestroySetting<IniSettings>(DAT_1420d4aa0);
}
