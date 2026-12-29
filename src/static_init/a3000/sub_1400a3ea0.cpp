// name: Setting_fAimChaseLookingMult_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b70f0 is the setting "fAimChaseLookingMult:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b70f0[];
extern "C" void dtor_14179a6f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3ea0() throw(...) {
    AddSetting<IniSettings>(fAimChaseLookingMult_Combat_Setting);
    atexit(dtor_14179a6f0);
}
