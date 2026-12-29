// name: Setting_fMenuKeyRepeatShort_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb3b0 is the setting "fMenuKeyRepeatShort:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb3b0[];
extern "C" void dtor_1417a88d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bbcf0() throw(...) {
    AddSetting<IniSettings>(fMenuKeyRepeatShort_Interface_Setting);
    crt_atexit(dtor_1417a88d0);
}
