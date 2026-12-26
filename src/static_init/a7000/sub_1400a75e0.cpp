// name: Setting_fMagnetismStrafeHeadingMult_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b78c8 is the setting "fMagnetismStrafeHeadingMult:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b78c8[];
extern "C" void dtor_14179d2c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a75e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b78c8);
    atexit(dtor_14179d2c0);
}
