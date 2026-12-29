// name: Setting_fGunSpreadCrouchMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a77b8 is the setting "fGunSpreadCrouchMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a77b8[];

extern "C" void sub_1417672d0() {
    DestroySetting<GameSettings>(fGunSpreadCrouchMult_Setting);
}
