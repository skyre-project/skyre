// name: Setting_fWeaponBloodFadeDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fa8 is the setting "fWeaponBloodFadeDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2fa8[];

extern "C" void sub_14178d320() {
    DestroySetting<GameSettings>(fWeaponBloodFadeDuration_Setting);
}
