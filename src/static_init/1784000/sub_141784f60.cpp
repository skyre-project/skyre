// name: Setting_sRSMEyeSocketLowerColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1a8 is the setting "sRSMEyeSocketLowerColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeSocketLowerColor[];

extern "C" void sub_141784f60() {
    DestroySetting<GameSettings>(Setting_sRSMEyeSocketLowerColor);
}
