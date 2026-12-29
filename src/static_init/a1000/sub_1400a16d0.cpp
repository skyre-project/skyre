// name: Setting_fDecapInitialSpeed_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6dd0 is the setting "fDecapInitialSpeed:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6dd0[];
extern "C" void dtor_141798de0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a16d0() throw(...) {
    AddSetting<IniSettings>(fDecapInitialSpeed_Combat_Setting);
    atexit(dtor_141798de0);
}
