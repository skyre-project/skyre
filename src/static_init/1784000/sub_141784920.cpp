// name: Setting_sRSMBrowHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae070 is the setting "sRSMBrowHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMBrowHeight[];

extern "C" void sub_141784920() {
    DestroySetting<GameSettings>(Setting_sRSMBrowHeight);
}
