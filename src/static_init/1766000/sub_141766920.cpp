// name: Setting_fEmbeddedWeaponSwitchChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4860 is the setting "fEmbeddedWeaponSwitchChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4860[];

extern "C" void sub_141766920() {
    DestroySetting<GameSettings>(fEmbeddedWeaponSwitchChance_Setting);
}
