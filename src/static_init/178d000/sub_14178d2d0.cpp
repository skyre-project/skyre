// name: Setting_fWeaponBloodAlphaToRGBScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fd8 is the setting "fWeaponBloodAlphaToRGBScale")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2fd8[];

extern "C" void sub_14178d2d0() {
    DestroySetting<GameSettings>(DAT_1420b2fd8);
}
