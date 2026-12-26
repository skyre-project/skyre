// name: Setting_sRSMEyeColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adec0 is the setting "sRSMEyeColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeColor[];

extern "C" void sub_141784e70() {
    DestroySetting<GameSettings>(Setting_sRSMEyeColor);
}
