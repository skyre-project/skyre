// name: Setting_fSnowSparklesColorG_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d89c8 is the setting "fSnowSparklesColorG:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d89c8[];
extern "C" void dtor_1417c4b10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105ab0() throw(...) {
    AddSetting<IniSettings>(fSnowSparklesColorG_Display_Setting);
    crt_atexit(dtor_1417c4b10);
}
