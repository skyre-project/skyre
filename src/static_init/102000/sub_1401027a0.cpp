// name: Setting_iVolumetricLightingTextureHeightHigh_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7030 is the setting "iVolumetricLightingTextureHeightHigh:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7030[];
extern "C" void Setting_iVolumetricLightingTextureHeightHigh_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401027a0() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureHeightHigh_Display_Setting);
    crt_atexit(Setting_iVolumetricLightingTextureHeightHigh_Display_AtExit);
}
