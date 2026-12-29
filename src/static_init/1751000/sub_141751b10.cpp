// name: Setting_fCombatStaminaRegenRateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1340 is the setting "fCombatStaminaRegenRateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1340[];

extern "C" void sub_141751b10() {
    DestroySetting<GameSettings>(fCombatStaminaRegenRateMult_Setting);
}
