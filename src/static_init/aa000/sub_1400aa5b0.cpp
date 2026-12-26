// name: Setting_fGamepadHeadingYScale_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8440 is the setting "fGamepadHeadingYScale:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8440[];
extern "C" void dtor_14179ea90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa5b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8440);
    atexit(dtor_14179ea90);
}
