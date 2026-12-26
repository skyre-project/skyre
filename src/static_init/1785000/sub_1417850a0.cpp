// name: Setting_sRSMEyelinerColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae178 is the setting "sRSMEyelinerColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyelinerColor[];

extern "C" void sub_1417850a0() {
    DestroySetting<GameSettings>(Setting_sRSMEyelinerColor);
}
