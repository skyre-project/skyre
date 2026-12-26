// name: Setting_fMaxDistanceFromNavmeshMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4bf0 is the setting "fMaxDistanceFromNavmeshMult:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4bf0[];

extern "C" void sub_1417b7a60() {
    DestroySetting<IniSettings>(DAT_1420d4bf0);
}
