// name: Setting_fGamepadHeadingSensitivityMin_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc938 is the setting "fGamepadHeadingSensitivityMin:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc938[];
extern "C" void dtor_1417ad250();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3900() throw(...) {
    AddSetting<IniSettings>(desc_1420bc938);
    atexit(dtor_1417ad250);
}
