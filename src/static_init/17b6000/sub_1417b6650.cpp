// name: Setting_fMaxFitnessMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4198 is the setting "fMaxFitnessMultiplier:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4198[];

extern "C" void sub_1417b6650() {
    DestroySetting<IniSettings>(DAT_1420d4198);
}
