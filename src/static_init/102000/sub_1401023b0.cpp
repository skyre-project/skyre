// name: Setting_iVolumetricLightingNoiseTextureHeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7090 is the setting "iVolumetricLightingNoiseTextureHeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7090[];
extern "C" void dtor_1417c27f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401023b0() throw(...) {
    AddSetting<IniSettings>(iVolumetricLightingNoiseTextureHeight_Display_Setting);
    crt_atexit(dtor_1417c27f0);
}
