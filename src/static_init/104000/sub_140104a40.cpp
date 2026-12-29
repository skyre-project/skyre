// name: Setting_fIBLFLightsRangeDownshift_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8520 is the setting "fIBLFLightsRangeDownshift:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8520[];
extern "C" void dtor_1417c4020();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104a40() throw(...) {
    AddSetting<IniSettings>(fIBLFLightsRangeDownshift_Display_Setting);
    atexit(dtor_1417c4020);
}
