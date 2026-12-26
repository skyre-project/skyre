// name: Setting_sRSMHairColorPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf20 is the setting "sRSMHairColorPresets")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMHairColorPresets[];

extern "C" void sub_141785320() {
    DestroySetting<GameSettings>(Setting_sRSMHairColorPresets);
}
