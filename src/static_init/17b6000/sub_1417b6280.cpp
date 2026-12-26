// name: Setting_bDisableUnloadedPaths_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4030 is the setting "bDisableUnloadedPaths:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4030[];

extern "C" void sub_1417b6280() {
    DestroySetting<IniSettings>(DAT_1420d4030);
}
