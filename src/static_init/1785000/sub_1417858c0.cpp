// name: Setting_sRSMNoseLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf98 is the setting "sRSMNoseLength")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNoseLength[];

extern "C" void sub_1417858c0() {
    DestroySetting<GameSettings>(Setting_sRSMNoseLength);
}
