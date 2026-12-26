// name: Setting_sRSMEyeWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae040 is the setting "sRSMEyeWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeWidth[];

extern "C" void sub_141785050() {
    DestroySetting<GameSettings>(Setting_sRSMEyeWidth);
}
