// name: Setting_sRSMBrowForward_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0a0 is the setting "sRSMBrowForward")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMBrowForward[];

extern "C" void sub_1417848d0() {
    DestroySetting<GameSettings>(Setting_sRSMBrowForward);
}
