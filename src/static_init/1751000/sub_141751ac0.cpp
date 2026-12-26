// name: Setting_fCombatRoundAmount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eaa8 is the setting "fCombatRoundAmount")
#include "types/SettingInit.h"
extern "C" char DAT_14209eaa8[];

extern "C" void sub_141751ac0() {
    DestroySetting<GameSettings>(DAT_14209eaa8);
}
