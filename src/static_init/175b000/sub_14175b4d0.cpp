// name: Setting_fCombatDodgeDecelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3698 is the setting "fCombatDodgeDecelerationMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3698[];

extern "C" void sub_14175b4d0() {
    DestroySetting<GameSettings>(DAT_1420a3698);
}
