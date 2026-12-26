// name: Setting_fVolumetricLightingDensityContribution_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7150 is the setting "fVolumetricLightingDensityContribution:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7150[];
extern "C" void dtor_1417c24d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140101ec0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d7150);
    crt_atexit(dtor_1417c24d0);
}
