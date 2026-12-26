// name: Setting_fWeaponConditionReloadJam3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a59d0 is the setting "fWeaponConditionReloadJam3")
#include "types/SettingInit.h"
extern "C" char DAT_1420a59d0[];

extern "C" void sub_14176c370() {
    DestroySetting<GameSettings>(DAT_1420a59d0);
}
