// name: Setting_fSunUpdateThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9480 is the setting "fSunUpdateThreshold:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9480[];
extern "C" void dtor_1417c6d20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401098a0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d9480);
    crt_atexit(dtor_1417c6d20);
}
