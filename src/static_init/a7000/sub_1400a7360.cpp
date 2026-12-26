// name: Setting_fMagnetismLookingMult_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b78f8 is the setting "fMagnetismLookingMult:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b78f8[];
extern "C" void dtor_14179d130();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7360() throw(...) {
    AddSetting<IniSettings>(desc_1420b78f8);
    atexit(dtor_14179d130);
}
