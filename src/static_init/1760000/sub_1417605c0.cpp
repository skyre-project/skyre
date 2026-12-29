// name: Setting_fCombatStealthPointDrainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a38c0 is the setting "fCombatStealthPointDrainMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a38c0[];

extern "C" void sub_1417605c0() {
    DestroySetting<GameSettings>(fCombatStealthPointDrainMult_Setting);
}
