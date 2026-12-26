// name: Setting_sRSMCheekboneHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae010 is the setting "sRSMCheekboneHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMCheekboneHeight[];

extern "C" void sub_141784ab0() {
    DestroySetting<GameSettings>(Setting_sRSMCheekboneHeight);
}
