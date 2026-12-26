// name: Setting_sRSMCheekColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae160 is the setting "sRSMCheekColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMCheekColor[];

extern "C" void sub_141784a10() {
    DestroySetting<GameSettings>(Setting_sRSMCheekColor);
}
