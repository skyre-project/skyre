// name: Setting_fCombatAvoidThreatsChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4620 is the setting "fCombatAvoidThreatsChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4620[];

extern "C" void sub_141763180() {
    DestroySetting<GameSettings>(fCombatAvoidThreatsChance_Setting);
}
