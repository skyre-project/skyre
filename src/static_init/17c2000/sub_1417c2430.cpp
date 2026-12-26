// name: Setting_bVolumetricLightingUpdateWeather_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7108 is the setting "bVolumetricLightingUpdateWeather:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7108[];

extern "C" void sub_1417c2430() {
    DestroySetting<IniSettings>(DAT_1420d7108);
}
