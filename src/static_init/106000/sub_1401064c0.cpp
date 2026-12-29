// name: Setting_fSnowSSSColorB_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b90 is the setting "fSnowSSSColorB:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b90[];
extern "C" void dtor_1417c51a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401064c0() throw(...) {
    AddSetting<IniSettings>(fSnowSSSColorB_Display_Setting);
    atexit(dtor_1417c51a0);
}
