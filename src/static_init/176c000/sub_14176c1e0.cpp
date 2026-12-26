// name: Setting_fWeaponConditionRateOfFire8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5958 is the setting "fWeaponConditionRateOfFire8")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5958[];

extern "C" void sub_14176c1e0() {
    DestroySetting<GameSettings>(DAT_1420a5958);
}
