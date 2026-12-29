// name: Setting_fSparklesIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d88a8 is the setting "fSparklesIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d88a8[];
extern "C" void dtor_1417c4c00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105c30() throw(...) {
    AddSetting<IniSettings>(fSparklesIntensity_Display_Setting);
    atexit(dtor_1417c4c00);
}
