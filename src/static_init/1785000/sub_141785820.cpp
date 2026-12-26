// name: Setting_sRSMNoseColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af1f8 is the setting "sRSMNoseColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNoseColor[];

extern "C" void sub_141785820() {
    DestroySetting<GameSettings>(Setting_sRSMNoseColor);
}
