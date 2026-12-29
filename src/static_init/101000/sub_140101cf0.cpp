// name: Setting_bVolumetricLightingEnable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d70f0 is the setting "bVolumetricLightingEnable:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d70f0[];
extern "C" void Setting_bVolumetricLightingEnable_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140101cf0() throw(...) {
    AddSetting<IniPrefSettings>(bVolumetricLightingEnable_Display_Setting);
    crt_atexit(Setting_bVolumetricLightingEnable_Display_AtExit);
}
