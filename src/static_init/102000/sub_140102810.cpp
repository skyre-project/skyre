// name: Setting_iVolumetricLightingTextureHeightLow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6f70 is the setting "iVolumetricLightingTextureHeightLow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6f70[];
extern "C" void dtor_1417c2b10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102810() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureHeightLow_Display_Setting);
    crt_atexit(dtor_1417c2b10);
}
