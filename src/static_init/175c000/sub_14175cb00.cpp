// name: Setting_fCombatGroundAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a28a0 is the setting "fCombatGroundAttackChanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a28a0[];

extern "C" void sub_14175cb00() {
    DestroySetting<GameSettings>(DAT_1420a28a0);
}
