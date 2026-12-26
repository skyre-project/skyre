// name: Setting_sRSMHairPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf08 is the setting "sRSMHairPresets")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMHairPresets[];

extern "C" void sub_141785370() {
    DestroySetting<GameSettings>(Setting_sRSMHairPresets);
}
