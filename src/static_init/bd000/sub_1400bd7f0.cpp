// name: Setting_fSleepFaderTime_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb8f8 is the setting "fSleepFaderTime:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb8f8[];
extern "C" void dtor_1417a9a80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bd7f0() throw(...) {
    AddSetting<IniSettings>(fSleepFaderTime_Interface_Setting);
    atexit(dtor_1417a9a80);
}
