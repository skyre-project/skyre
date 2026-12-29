// name: Setting_sActionPointsSwitchWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c20 is the setting "sActionPointsSwitchWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0c20[];

extern "C" void sub_14178acc0() {
    DestroySetting<GameSettings>(sActionPointsSwitchWeapon_Setting);
}
