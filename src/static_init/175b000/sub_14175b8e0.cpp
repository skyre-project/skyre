// name: Setting_fCombatFindAllyAttackLocationDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3230 is the setting "fCombatFindAllyAttackLocationDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3230[];

extern "C" void sub_14175b8e0() {
    DestroySetting<GameSettings>(DAT_1420a3230);
}
