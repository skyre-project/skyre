// name: Setting_fSlowDownMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d47e0 is the setting "fSlowDownMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d47e0[];

extern "C" void sub_1417b7430() {
    DestroySetting<IniSettings>(fSlowDownMultiplier_Pathfinding_Setting);
}
