// name: Setting_fCombatDodgeChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3728 is the setting "fCombatDodgeChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3728[];

extern "C" void sub_14175b480() {
    DestroySetting<GameSettings>(fCombatDodgeChanceMin_Setting);
}
