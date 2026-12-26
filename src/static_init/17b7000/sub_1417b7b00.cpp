// name: Setting_fDefaultPreferredFactor_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4c58 is the setting "fDefaultPreferredFactor:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4c58[];

extern "C" void sub_1417b7b00() {
    DestroySetting<IniSettings>(DAT_1420d4c58);
}
