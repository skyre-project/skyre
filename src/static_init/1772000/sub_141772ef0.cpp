// name: Setting_fPlayerHealthHeartbeatSlow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a86b8 is the setting "fPlayerHealthHeartbeatSlow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a86b8[];

extern "C" void sub_141772ef0() {
    DestroySetting<GameSettings>(fPlayerHealthHeartbeatSlow_Setting);
}
