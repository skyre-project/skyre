// name: Setting_fCombatStealthPointRegenMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a38d8 is the setting "fCombatStealthPointRegenMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a38d8[];

extern "C" void sub_1417607f0() {
    DestroySetting<GameSettings>(fCombatStealthPointRegenMult_Setting);
}
