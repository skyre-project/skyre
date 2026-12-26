// name: Setting_fCombatFlyingAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a29d8 is the setting "fCombatFlyingAttackChanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a29d8[];

extern "C" void sub_14175c9c0() {
    DestroySetting<GameSettings>(DAT_1420a29d8);
}
