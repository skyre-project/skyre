// name: Setting_fWaterSSRIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e68 is the setting "fWaterSSRIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e68[];
extern "C" void dtor_1417c5c00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107600() throw(...) {
    AddSetting<IniSettings>(fWaterSSRIntensity_Display_Setting);
    atexit(dtor_1417c5c00);
}
