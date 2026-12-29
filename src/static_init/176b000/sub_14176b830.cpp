// name: Setting_fWeaponBashMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ef8 is the setting "fWeaponBashMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ef8[];

extern "C" void sub_14176b830() {
    DestroySetting<GameSettings>(fWeaponBashMax_Setting);
}
