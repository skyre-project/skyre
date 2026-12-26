// name: Setting_sRSMForeheadColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af240 is the setting "sRSMForeheadColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMForeheadColor[];

extern "C" void sub_141785280() {
    DestroySetting<GameSettings>(Setting_sRSMForeheadColor);
}
