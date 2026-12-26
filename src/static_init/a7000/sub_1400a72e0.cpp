// name: Setting_fMagnetismHeadingMult_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b78e0 is the setting "fMagnetismHeadingMult:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b78e0[];
extern "C" void dtor_14179d0e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a72e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b78e0);
    atexit(dtor_14179d0e0);
}
