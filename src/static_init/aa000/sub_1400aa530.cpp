// name: Setting_fGamepadHeadingXScale_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8428 is the setting "fGamepadHeadingXScale:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8428[];
extern "C" void dtor_14179ea40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa530() throw(...) {
    AddSetting<IniSettings>(desc_1420b8428);
    atexit(dtor_14179ea40);
}
