// name: Setting_fSnowSSSColorR_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b60 is the setting "fSnowSSSColorR:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b60[];
extern "C" void dtor_1417c5240();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401065c0() throw(...) {
    AddSetting<IniSettings>(fSnowSSSColorR_Display_Setting);
    crt_atexit(dtor_1417c5240);
}
