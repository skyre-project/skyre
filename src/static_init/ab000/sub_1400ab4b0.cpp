// name: Setting_fMouseHeadingYScale_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b84a0 is the setting "fMouseHeadingYScale:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b84a0[];
extern "C" void dtor_14179f3f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab4b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b84a0);
    atexit(dtor_14179f3f0);
}
