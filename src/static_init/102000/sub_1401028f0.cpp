// name: Setting_iVolumetricLightingTextureWidthHigh_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7018 is the setting "iVolumetricLightingTextureWidthHigh:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7018[];
extern "C" void Setting_iVolumetricLightingTextureWidthHigh_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401028f0() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureWidthHigh_Display_Setting);
    crt_atexit(Setting_iVolumetricLightingTextureWidthHigh_Display_AtExit);
}
