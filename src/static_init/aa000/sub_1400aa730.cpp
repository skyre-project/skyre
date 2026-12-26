// name: Setting_fGamepadLookAccelYawMult_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8530 is the setting "fGamepadLookAccelYawMult:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8530[];
extern "C" void dtor_14179eb80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa730() throw(...) {
    AddSetting<IniSettings>(desc_1420b8530);
    atexit(dtor_14179eb80);
}
