// name: Setting_iVolumetricLightingTextureDepthHigh_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7048 is the setting "iVolumetricLightingTextureDepthHigh:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7048[];
extern "C" void Setting_iVolumetricLightingTextureDepthHigh_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102500() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureDepthHigh_Display_Setting);
    crt_atexit(Setting_iVolumetricLightingTextureDepthHigh_Display_AtExit);
}
