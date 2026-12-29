// name: Setting_iVolumetricLightingTextureDepthMedium_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6fe8 is the setting "iVolumetricLightingTextureDepthMedium:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6fe8[];
extern "C" void dtor_1417c2980();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401025e0() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureDepthMedium_Display_Setting);
    crt_atexit(dtor_1417c2980);
}
