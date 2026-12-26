// name: Setting_sRSMEyeDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae130 is the setting "sRSMEyeDepth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeDepth[];

extern "C" void sub_141784ec0() {
    DestroySetting<GameSettings>(Setting_sRSMEyeDepth);
}
