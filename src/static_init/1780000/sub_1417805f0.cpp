// name: Setting_sHigh_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2c0 is the setting "sHigh")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad2c0[];

extern "C" void sub_1417805f0() {
    DestroySetting<GameSettings>(sHigh_Setting);
}
