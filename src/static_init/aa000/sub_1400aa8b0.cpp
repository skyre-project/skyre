// name: Setting_fHeadingAxisDeadzone_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8338 is the setting "fHeadingAxisDeadzone:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8338[];
extern "C" void dtor_14179ec70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa8b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8338);
    atexit(dtor_14179ec70);
}
