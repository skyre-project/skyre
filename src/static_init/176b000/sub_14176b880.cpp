// name: Setting_fWeaponBashMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ee0 is the setting "fWeaponBashMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5ee0[];

extern "C" void sub_14176b880() {
    DestroySetting<GameSettings>(DAT_1420a5ee0);
}
