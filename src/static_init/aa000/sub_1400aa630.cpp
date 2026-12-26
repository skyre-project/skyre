// name: Setting_fGamepadLookAccelPitchMult_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8548 is the setting "fGamepadLookAccelPitchMult:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8548[];
extern "C" void dtor_14179eae0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa630() throw(...) {
    AddSetting<IniSettings>(desc_1420b8548);
    atexit(dtor_14179eae0);
}
