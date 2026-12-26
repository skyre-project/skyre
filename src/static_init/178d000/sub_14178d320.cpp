// name: Setting_fWeaponBloodFadeDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fa8 is the setting "fWeaponBloodFadeDuration")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2fa8[];

extern "C" void sub_14178d320() {
    DestroySetting<GameSettings>(DAT_1420b2fa8);
}
