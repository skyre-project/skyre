// name: Setting_fSubmergedMaxWaterDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a93f0 is the setting "fSubmergedMaxWaterDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a93f0[];

extern "C" void sub_1417745c0() {
    DestroySetting<GameSettings>(fSubmergedMaxWaterDistance_Setting);
}
