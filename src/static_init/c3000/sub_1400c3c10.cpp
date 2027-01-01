// name: Setting_fMouseHeadingSensitivityMax_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc920 is the setting "fMouseHeadingSensitivityMax:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc920[];
extern "C" void dtor_1417ad430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3c10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc920);
    atexit(dtor_1417ad430);
}
