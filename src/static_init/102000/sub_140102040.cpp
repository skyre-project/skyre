// name: Setting_fVolumetricLightingPhaseContribution_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d71b0 is the setting "fVolumetricLightingPhaseContribution:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d71b0[];
extern "C" void dtor_1417c25c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140102040() throw(...) {
    AddSetting<IniSettings>(DAT_1420d71b0);
    atexit(dtor_1417c25c0);
}
