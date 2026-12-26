// name: Setting_fLookGraphCoefficient4_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8500 is the setting "fLookGraphCoefficient4:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8500[];
extern "C" void dtor_14179eef0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aacb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8500);
    atexit(dtor_14179eef0);
}
