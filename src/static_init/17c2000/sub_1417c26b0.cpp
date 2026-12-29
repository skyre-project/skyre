// name: Setting_fVolumetricLightingTemporalAccumulationFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7210 is the setting "fVolumetricLightingTemporalAccumulationFactor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7210[];

extern "C" void sub_1417c26b0() {
    DestroySetting<IniSettings>(fVolumetricLightingTemporalAccumulationFactor_Display_Setting);
}
