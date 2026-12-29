// name: Setting_iVolumetricLightingTextureFormatHigh_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7060 is the setting "iVolumetricLightingTextureFormatHigh:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7060[];
extern "C" void Setting_iVolumetricLightingTextureFormatHigh_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102650() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureFormatHigh_Display_Setting);
    crt_atexit(Setting_iVolumetricLightingTextureFormatHigh_Display_AtExit);
}
