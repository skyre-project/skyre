// name: Setting_fCombatSpeakPowerAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d48 is the setting "fCombatSpeakPowerAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d48[];

extern "C" void sub_1417652f0() {
    DestroySetting<GameSettings>(fCombatSpeakPowerAttackChance_Setting);
}
