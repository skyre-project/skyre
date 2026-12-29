// name: Setting_fSnowSSSStrength_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8ba8 is the setting "fSnowSSSStrength:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ba8[];
extern "C" void dtor_1417c5330();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106740() throw(...) {
    AddSetting<IniSettings>(fSnowSSSStrength_Display_Setting);
    crt_atexit(dtor_1417c5330);
}
