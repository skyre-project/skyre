// name: Setting_fGunSpreadArmBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a76b0 is the setting "fGunSpreadArmBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a76b0[];

extern "C" void sub_141767140() {
    DestroySetting<GameSettings>(fGunSpreadArmBase_Setting);
}
