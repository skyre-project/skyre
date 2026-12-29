// name: Setting_fCombatCoverAttackTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a26a8 is the setting "fCombatCoverAttackTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a26a8[];

extern "C" void sub_14175a6c0() {
    DestroySetting<GameSettings>(fCombatCoverAttackTimeMin_Setting);
}
