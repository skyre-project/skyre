// name: Setting_fDecapInitialSpeed_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6dd0 is the setting "fDecapInitialSpeed:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6dd0[];
extern "C" void dtor_141798de0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a16d0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6dd0);
    atexit(dtor_141798de0);
}
