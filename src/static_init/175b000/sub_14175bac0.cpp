// name: Setting_fCombatFindLateralAttackLocationDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a31a0 is the setting "fCombatFindLateralAttackLocationDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a31a0[];

extern "C" void sub_14175bac0() {
    DestroySetting<GameSettings>(DAT_1420a31a0);
}
