// name: Setting_fLookGraphCoefficient1_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b84b8 is the setting "fLookGraphCoefficient1:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b84b8[];
extern "C" void dtor_14179ee00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aab30() throw(...) {
    AddSetting<IniSettings>(desc_1420b84b8);
    atexit(dtor_14179ee00);
}
