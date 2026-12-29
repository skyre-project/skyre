// name: Setting_iVolumetricLightingTextureFormatLow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6fa0 is the setting "iVolumetricLightingTextureFormatLow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6fa0[];
extern "C" void Setting_iVolumetricLightingTextureFormatLow_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401026c0() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureFormatLow_Display_Setting);
    crt_atexit(Setting_iVolumetricLightingTextureFormatLow_Display_AtExit);
}
