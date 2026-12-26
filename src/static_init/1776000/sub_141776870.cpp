// name: Setting_iPlayerHealthHeartbeatFadeMS_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a86e8 is the setting "iPlayerHealthHeartbeatFadeMS")
#include "types/SettingInit.h"
extern "C" char DAT_1420a86e8[];

extern "C" void sub_141776870() {
    DestroySetting<GameSettings>(DAT_1420a86e8);
}
