// name: Setting_sRSMEyeSocketUpperColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae190 is the setting "sRSMEyeSocketUpperColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeSocketUpperColor[];

extern "C" void sub_141784fb0() {
    DestroySetting<GameSettings>(Setting_sRSMEyeSocketUpperColor);
}
