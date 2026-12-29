// name: Setting_fGunSpreadDriftMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7758 is the setting "fGunSpreadDriftMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7758[];

extern "C" void sub_141767370() {
    DestroySetting<GameSettings>(fGunSpreadDriftMult_Setting);
}
