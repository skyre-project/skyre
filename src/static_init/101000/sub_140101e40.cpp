// name: Setting_fVolumetricLightingCustomColorContribution_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7138 is the setting "fVolumetricLightingCustomColorContribution:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7138[];
extern "C" void dtor_1417c2480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140101e40() throw(...) {
    AddSetting<IniSettings>(fVolumetricLightingCustomColorContribution_Display_Setting);
    atexit(dtor_1417c2480);
}
