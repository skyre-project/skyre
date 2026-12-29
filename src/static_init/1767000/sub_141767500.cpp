// name: Setting_fGunSpreadNPCArmBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a76e0 is the setting "fGunSpreadNPCArmBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a76e0[];

extern "C" void sub_141767500() {
    DestroySetting<GameSettings>(fGunSpreadNPCArmBase_Setting);
}
