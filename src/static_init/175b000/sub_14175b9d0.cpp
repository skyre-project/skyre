// name: Setting_fCombatFindAttackLocationDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a31b8 is the setting "fCombatFindAttackLocationDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a31b8[];

extern "C" void sub_14175b9d0() {
    DestroySetting<GameSettings>(DAT_1420a31b8);
}
