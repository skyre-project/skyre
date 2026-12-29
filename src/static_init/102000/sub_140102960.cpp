// name: Setting_iVolumetricLightingTextureWidthLow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6f58 is the setting "iVolumetricLightingTextureWidthLow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6f58[];
extern "C" void dtor_1417c2c00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102960() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingTextureWidthLow_Display_Setting);
    crt_atexit(dtor_1417c2c00);
}
