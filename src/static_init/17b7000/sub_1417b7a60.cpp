// name: Setting_fMaxDistanceFromNavmeshMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4bf0 is the setting "fMaxDistanceFromNavmeshMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4bf0[];

extern "C" void sub_1417b7a60() {
    DestroySetting<IniSettings>(fMaxDistanceFromNavmeshMult_Pathfinding_Setting);
}
