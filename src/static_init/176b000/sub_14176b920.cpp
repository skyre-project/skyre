// name: Setting_fWeaponBashPCMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f10 is the setting "fWeaponBashPCMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5f10[];

extern "C" void sub_14176b920() {
    DestroySetting<GameSettings>(fWeaponBashPCMin_Setting);
}
