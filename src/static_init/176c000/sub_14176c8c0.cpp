// name: Setting_fWeaponTwoHandedAnimationSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c38 is the setting "fWeaponTwoHandedAnimationSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c38[];

extern "C" void sub_14176c8c0() {
    DestroySetting<GameSettings>(fWeaponTwoHandedAnimationSpeedMult_Setting);
}
