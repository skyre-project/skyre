// name: Setting_sRSMCheekboneWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae028 is the setting "sRSMCheekboneWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMCheekboneWidth[];

extern "C" void sub_141784b00() {
    DestroySetting<GameSettings>(Setting_sRSMCheekboneWidth);
}
