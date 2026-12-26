// name: Setting_fWeaponConditionSpread3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ac0 is the setting "fWeaponConditionSpread3")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5ac0[];

extern "C" void sub_14176c690() {
    DestroySetting<GameSettings>(DAT_1420a5ac0);
}
