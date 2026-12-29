// name: Setting_fCombatDamageBonusMeleeSneakingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ed0 is the setting "fCombatDamageBonusMeleeSneakingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ed0[];

extern "C" void sub_141763630() {
    DestroySetting<GameSettings>(fCombatDamageBonusMeleeSneakingMult_Setting);
}
