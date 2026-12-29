// name: Setting_fVolumetricLightingPhaseScattering_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d71c8 is the setting "fVolumetricLightingPhaseScattering:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d71c8[];
extern "C" void dtor_1417c2610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401020c0() throw(...) {
    AddSetting<IniSettings>(fVolumetricLightingPhaseScattering_Display_Setting);
    atexit(dtor_1417c2610);
}
