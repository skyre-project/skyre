// name: Setting_fCombatBlockAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a19a0 is the setting "fCombatBlockAttackChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a19a0[];

extern "C" void sub_141759900() {
    DestroySetting<GameSettings>(fCombatBlockAttackChanceMin_Setting);
}
