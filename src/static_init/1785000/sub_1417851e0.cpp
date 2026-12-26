// name: Setting_sRSMFacialHairPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf38 is the setting "sRSMFacialHairPresets")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMFacialHairPresets[];

extern "C" void sub_1417851e0() {
    DestroySetting<GameSettings>(Setting_sRSMFacialHairPresets);
}
