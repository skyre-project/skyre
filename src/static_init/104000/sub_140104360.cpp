// name: Setting_fReinhardWhiteScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7dd8 is the setting "fReinhardWhiteScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7dd8[];
extern "C" void dtor_1417c3bc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104360() throw(...) {
    AddSetting<IniSettings>(fReinhardWhiteScale_Display_Setting);
    crt_atexit(dtor_1417c3bc0);
}
