// name: Setting_iVolumetricLightingNoiseTextureDepth_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d70a8 is the setting "iVolumetricLightingNoiseTextureDepth:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d70a8[];
extern "C" void Setting_iVolumetricLightingNoiseTextureDepth_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102340() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingNoiseTextureDepth_Display_Setting);
    crt_atexit(Setting_iVolumetricLightingNoiseTextureDepth_Display_AtExit);
}
