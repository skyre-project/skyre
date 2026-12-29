// name: Setting_fCombatBlockStartDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ac0 is the setting "fCombatBlockStartDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1ac0[];

extern "C" void sub_141759b30() {
    DestroySetting<GameSettings>(fCombatBlockStartDistanceMax_Setting);
}
