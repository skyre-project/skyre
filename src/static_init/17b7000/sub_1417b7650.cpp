// name: Setting_fNavmeshBoundsActorRadiusMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4988 is the setting "fNavmeshBoundsActorRadiusMultiplier:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4988[];

extern "C" void sub_1417b7650() {
    DestroySetting<IniSettings>(DAT_1420d4988);
}
