// name: Setting_sRSMChinForward_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae118 is the setting "sRSMChinForward")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMChinForward[];

extern "C" void sub_141784ba0() {
    DestroySetting<GameSettings>(Setting_sRSMChinForward);
}
