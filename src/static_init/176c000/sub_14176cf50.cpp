// name: Setting_iCombatDismemberPartChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7968 is the setting "iCombatDismemberPartChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7968[];

extern "C" void sub_14176cf50() {
    DestroySetting<GameSettings>(iCombatDismemberPartChance_Setting);
}
