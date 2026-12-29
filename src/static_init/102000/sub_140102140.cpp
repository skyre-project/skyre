// name: Setting_fVolumetricLightingRangeFactor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d71e0 is the setting "fVolumetricLightingRangeFactor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d71e0[];
extern "C" void dtor_1417c2660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140102140() throw(...) {
    AddSetting<IniSettings>(fVolumetricLightingRangeFactor_Display_Setting);
    atexit(dtor_1417c2660);
}
