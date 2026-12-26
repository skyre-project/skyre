// name: Setting_bVolumetricLightingUpdateWeather_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7108 is the setting "bVolumetricLightingUpdateWeather:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7108[];
extern "C" void Setting_bVolumetricLightingUpdateWeather_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140101dd0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d7108);
    crt_atexit(Setting_bVolumetricLightingUpdateWeather_Display_AtExit);
}
