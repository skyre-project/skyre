// name: Setting_bVolumetricLightingEnableTemporalAccumulation_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d71f8 is the setting "bVolumetricLightingEnableTemporalAccumulation:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d71f8[];

extern "C" void sub_1417c23e0() {
    DestroySetting<IniSettings>(bVolumetricLightingEnableTemporalAccumulation_Display_Setting);
}
