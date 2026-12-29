// name: Setting_iVolumetricLightingTextureHeightMedium_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6fd0 is the setting "iVolumetricLightingTextureHeightMedium:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6fd0[];
extern "C" void dtor_1417c2b60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102880() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureHeightMedium_Display_Setting);
    crt_atexit(dtor_1417c2b60);
}
