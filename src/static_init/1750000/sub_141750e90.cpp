// name: Setting_fAIUseWeaponToleranceDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0650 is the setting "fAIUseWeaponToleranceDegrees")
#include "types/SettingInit.h"
extern "C" char Setting_fAIUseWeaponToleranceDegrees[];

extern "C" void sub_141750e90() {
    DestroySetting<GameSettings>(Setting_fAIUseWeaponToleranceDegrees);
}
