// name: Setting_iCombatHighPriorityModifier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a67b0 is the setting "iCombatHighPriorityModifier")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a67b0[];

extern "C" void sub_14176cff0() {
    DestroySetting<GameSettings>(iCombatHighPriorityModifier_Setting);
}
