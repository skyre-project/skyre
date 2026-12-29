// name: Setting_sRSMFacialHairColorPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf50 is the setting "sRSMFacialHairColorPresets")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adf50[];

extern "C" void sub_141785190() {
    DestroySetting<GameSettings>(sRSMFacialHairColorPresets_Setting);
}
