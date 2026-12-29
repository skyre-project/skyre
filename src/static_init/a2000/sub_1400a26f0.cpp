// name: Setting_bPlayerAlwaysStaggered_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6e60 is the setting "bPlayerAlwaysStaggered:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6e60[];
extern "C" void dtor_1417998b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a26f0() throw(...) {
    AddSetting<IniSettings>(bPlayerAlwaysStaggered_Combat_Setting);
    atexit(dtor_1417998b0);
}
