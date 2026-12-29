// name: Setting_fVolumetricLightingDensityScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7168 is the setting "fVolumetricLightingDensityScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7168[];
extern "C" void dtor_1417c2520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140101f40() throw(...) {
    AddSetting<IniSettings>(fVolumetricLightingDensityScale_Display_Setting);
    atexit(dtor_1417c2520);
}
