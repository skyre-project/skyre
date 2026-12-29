// name: Setting_fFilteringWaterDepthThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8fc8 is the setting "fFilteringWaterDepthThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8fc8[];
extern "C" void dtor_1417c6060();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107e50() throw(...) {
    AddSetting<IniSettings>(fFilteringWaterDepthThreshold_Display_Setting);
    atexit(dtor_1417c6060);
}
