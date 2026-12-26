// name: Setting_fVolumetricLightingDensityContribution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7150 is the setting "fVolumetricLightingDensityContribution:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7150[];

extern "C" void sub_1417c24d0() {
    DestroySetting<IniSettings>(DAT_1420d7150);
}
