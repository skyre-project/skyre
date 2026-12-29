// name: Setting_fAimUpDegrees_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b70c0 is the setting "fAimUpDegrees:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b70c0[];
extern "C" void dtor_14179a790();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3fa0() throw(...) {
    AddSetting<IniSettings>(fAimUpDegrees_Combat_Setting);
    atexit(dtor_14179a790);
}
