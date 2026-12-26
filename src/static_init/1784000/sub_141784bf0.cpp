// name: Setting_sRSMChinLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae100 is the setting "sRSMChinLength")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMChinLength[];

extern "C" void sub_141784bf0() {
    DestroySetting<GameSettings>(Setting_sRSMChinLength);
}
