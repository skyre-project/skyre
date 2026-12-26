// name: Setting_sRSMEyeHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae058 is the setting "sRSMEyeHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeHeight[];

extern "C" void sub_141784f10() {
    DestroySetting<GameSettings>(Setting_sRSMEyeHeight);
}
