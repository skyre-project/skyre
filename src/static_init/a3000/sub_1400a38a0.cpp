// name: Setting_fDeathForceCleared_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7050 is the setting "fDeathForceCleared:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7050[];
extern "C" void dtor_14179a2b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a38a0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b7050);
    atexit(dtor_14179a2b0);
}
