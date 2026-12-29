// name: Setting_iVolumetricLightingTextureWidthMedium_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6fb8 is the setting "iVolumetricLightingTextureWidthMedium:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6fb8[];
extern "C" void Setting_iVolumetricLightingTextureWidthMedium_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401029d0() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureWidthMedium_Display_Setting);
    crt_atexit(Setting_iVolumetricLightingTextureWidthMedium_Display_AtExit);
}
