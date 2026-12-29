// name: Setting_fSnowSSSColorG_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b78 is the setting "fSnowSSSColorG:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b78[];
extern "C" void dtor_1417c51f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106540() throw(...) {
    AddSetting<IniSettings>(fSnowSSSColorG_Display_Setting);
    atexit(dtor_1417c51f0);
}
