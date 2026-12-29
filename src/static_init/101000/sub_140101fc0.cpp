// name: Setting_fVolumetricLightingIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d70d8 is the setting "fVolumetricLightingIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d70d8[];
extern "C" void dtor_1417c2570();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140101fc0() throw(...) {
    AddSetting<IniSettings>(fVolumetricLightingIntensity_Display_Setting);
    crt_atexit(dtor_1417c2570);
}
