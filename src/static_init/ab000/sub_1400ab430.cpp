// name: Setting_fMouseHeadingXScale_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8488 is the setting "fMouseHeadingXScale:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8488[];
extern "C" void dtor_14179f3a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab430() throw(...) {
    AddSetting<IniSettings>(desc_1420b8488);
    atexit(dtor_14179f3a0);
}
