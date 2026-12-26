// name: Setting_sRSMCheekColorLower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af1e0 is the setting "sRSMCheekColorLower")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMCheekColorLower[];

extern "C" void sub_141784a60() {
    DestroySetting<GameSettings>(Setting_sRSMCheekColorLower);
}
