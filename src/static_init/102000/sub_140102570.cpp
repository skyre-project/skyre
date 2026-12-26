// name: Setting_iVolumetricLightingTextureDepthLow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6f88 is the setting "iVolumetricLightingTextureDepthLow:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6f88[];
extern "C" void Setting_iVolumetricLightingTextureDepthLow_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102570() throw(...) {
    AddSetting<IniSettings>(DAT_1420d6f88);
    crt_atexit(Setting_iVolumetricLightingTextureDepthLow_Display_AtExit);
}
