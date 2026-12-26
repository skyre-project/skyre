// name: Setting_fCombatSneakAttackBonusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ea0 is the setting "fCombatSneakAttackBonusMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6ea0[];

extern "C" void sub_1417651b0() {
    DestroySetting<GameSettings>(DAT_1420a6ea0);
}
