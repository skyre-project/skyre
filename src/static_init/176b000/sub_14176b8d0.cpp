// name: Setting_fWeaponBashPCMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f28 is the setting "fWeaponBashPCMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5f28[];

extern "C" void sub_14176b8d0() {
    DestroySetting<GameSettings>(fWeaponBashPCMax_Setting);
}
