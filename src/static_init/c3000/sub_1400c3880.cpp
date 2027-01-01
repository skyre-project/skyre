// name: Setting_fGamepadHeadingSensitivityMax_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc950 is the setting "fGamepadHeadingSensitivityMax:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc950[];
extern "C" void dtor_1417ad200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3880() throw(...) {
    AddSetting<IniSettings>(desc_1420bc950);
    atexit(dtor_1417ad200);
}
