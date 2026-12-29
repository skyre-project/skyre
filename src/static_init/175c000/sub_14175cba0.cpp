// name: Setting_fCombatGroundAttackTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a28d0 is the setting "fCombatGroundAttackTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a28d0[];

extern "C" void sub_14175cba0() {
    DestroySetting<GameSettings>(fCombatGroundAttackTimeMin_Setting);
}
