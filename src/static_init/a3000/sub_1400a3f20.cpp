// name: Setting_fAimDownDegrees_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b70d8 is the setting "fAimDownDegrees:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b70d8[];
extern "C" void dtor_14179a740();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3f20() throw(...) {
    AddSetting<IniSettings>(DAT_1420b70d8);
    atexit(dtor_14179a740);
}
