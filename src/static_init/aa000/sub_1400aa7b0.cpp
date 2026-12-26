// name: Setting_fGamepadLookMultExponent_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8560 is the setting "fGamepadLookMultExponent:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8560[];
extern "C" void dtor_14179ebd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa7b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8560);
    atexit(dtor_14179ebd0);
}
