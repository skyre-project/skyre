// name: Setting_iVolumetricLightingNoiseTextureWidth_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7078 is the setting "iVolumetricLightingNoiseTextureWidth:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7078[];
extern "C" void Setting_iVolumetricLightingNoiseTextureWidth_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102420() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingNoiseTextureWidth_Display_Setting);
    crt_atexit(Setting_iVolumetricLightingNoiseTextureWidth_Display_AtExit);
}
