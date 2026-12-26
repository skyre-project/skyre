// name: Setting_fGamepadLookAccelSec_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8518 is the setting "fGamepadLookAccelSec:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8518[];
extern "C" void dtor_14179eb30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa6b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8518);
    atexit(dtor_14179eb30);
}
