// name: Setting_sRSMChinColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af210 is the setting "sRSMChinColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMChinColor[];

extern "C" void sub_141784b50() {
    DestroySetting<GameSettings>(Setting_sRSMChinColor);
}
