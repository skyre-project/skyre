// name: Setting_fMenuKeyRepeatLong_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb3c8 is the setting "fMenuKeyRepeatLong:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb3c8[];
extern "C" void dtor_1417a8880();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bbc70() throw(...) {
    AddSetting<IniSettings>(fMenuKeyRepeatLong_Interface_Setting);
    crt_atexit(dtor_1417a8880);
}
