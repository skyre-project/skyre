// name: Setting_fMouseHeadingSensitivityMin_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc908 is the setting "fMouseHeadingSensitivityMin:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc908[];
extern "C" void dtor_1417ad480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3c90() throw(...) {
    AddSetting<IniSettings>(desc_1420bc908);
    atexit(dtor_1417ad480);
}
