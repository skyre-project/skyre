// name: Setting_fVolumetricLightingPhaseScattering_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d71c8 is the setting "fVolumetricLightingPhaseScattering:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d71c8[];

extern "C" void sub_1417c2610() {
    DestroySetting<IniSettings>(fVolumetricLightingPhaseScattering_Display_Setting);
}
