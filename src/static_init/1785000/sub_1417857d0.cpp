// name: Setting_sRSMNeckColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af228 is the setting "sRSMNeckColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNeckColor[];

extern "C" void sub_1417857d0() {
    DestroySetting<GameSettings>(Setting_sRSMNeckColor);
}
