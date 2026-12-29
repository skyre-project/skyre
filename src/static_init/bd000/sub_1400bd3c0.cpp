// name: Setting_fPlayerBodyEditDistance_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb7e0 is the setting "fPlayerBodyEditDistance:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb7e0[];
extern "C" void dtor_1417a9780();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bd3c0() throw(...) {
    AddSetting<IniSettings>(fPlayerBodyEditDistance_Interface_Setting);
    crt_atexit(dtor_1417a9780);
}
