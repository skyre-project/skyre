// name: Setting_fCombatInventoryEquippedScoreBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a34b8 is the setting "fCombatInventoryEquippedScoreBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a34b8[];

extern "C" void sub_14175d190() {
    DestroySetting<GameSettings>(fCombatInventoryEquippedScoreBonus_Setting);
}
