// name: Setting_fGamepadHeadingSensitivityDefault_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b83f8 is the setting "fGamepadHeadingSensitivityDefault:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b83f8[];
extern "C" void dtor_14179e9a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa420() throw(...) {
    AddSetting<IniSettings>(desc_1420b83f8);
    atexit(dtor_14179e9a0);
}
