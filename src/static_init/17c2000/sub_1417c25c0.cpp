// name: Setting_fVolumetricLightingPhaseContribution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d71b0 is the setting "fVolumetricLightingPhaseContribution:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d71b0[];

extern "C" void sub_1417c25c0() {
    DestroySetting<IniSettings>(fVolumetricLightingPhaseContribution_Display_Setting);
}
