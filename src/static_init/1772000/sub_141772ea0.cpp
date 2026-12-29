// name: Setting_fPlayerHealthHeartbeatFast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a86d0 is the setting "fPlayerHealthHeartbeatFast")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a86d0[];

extern "C" void sub_141772ea0() {
    DestroySetting<GameSettings>(fPlayerHealthHeartbeatFast_Setting);
}
