// name: Setting_sRSMChinWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0e8 is the setting "sRSMChinWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMChinWidth[];

extern "C" void sub_141784c40() {
    DestroySetting<GameSettings>(Setting_sRSMChinWidth);
}
