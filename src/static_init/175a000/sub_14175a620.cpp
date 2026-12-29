// name: Setting_fCombatCoverAttackTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a26d8 is the setting "fCombatCoverAttackTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a26d8[];

extern "C" void sub_14175a620() {
    DestroySetting<GameSettings>(fCombatCoverAttackTimeMax_Setting);
}
