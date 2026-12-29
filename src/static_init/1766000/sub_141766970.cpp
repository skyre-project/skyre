// name: Setting_fEmbeddedWeaponSwitchTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4878 is the setting "fEmbeddedWeaponSwitchTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4878[];

extern "C" void sub_141766970() {
    DestroySetting<GameSettings>(fEmbeddedWeaponSwitchTime_Setting);
}
