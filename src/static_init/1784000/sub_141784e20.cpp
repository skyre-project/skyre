// name: Setting_sRSMDirtColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af1b0 is the setting "sRSMDirtColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMDirtColor[];

extern "C" void sub_141784e20() {
    DestroySetting<GameSettings>(Setting_sRSMDirtColor);
}
