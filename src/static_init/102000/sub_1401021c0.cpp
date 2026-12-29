// name: Setting_fVolumetricLightingTemporalAccumulationFactor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7210 is the setting "fVolumetricLightingTemporalAccumulationFactor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7210[];
extern "C" void dtor_1417c26b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401021c0() throw(...) {
    AddSetting<IniSettings>(fVolumetricLightingTemporalAccumulationFactor_Display_Setting);
    atexit(dtor_1417c26b0);
}
