// name: Setting_fSnowSSSDepthDiff_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8bc0 is the setting "fSnowSSSDepthDiff:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8bc0[];
extern "C" void dtor_1417c52e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401066c0() throw(...) {
    AddSetting<IniSettings>(fSnowSSSDepthDiff_Display_Setting);
    crt_atexit(dtor_1417c52e0);
}
