// name: Setting_bVolumetricLightingUpdateWeather_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7108 is the setting "bVolumetricLightingUpdateWeather:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7108[];

extern "C" void sub_1417c2430() {
    DestroySetting<IniSettings>(bVolumetricLightingUpdateWeather_Display_Setting);
}
