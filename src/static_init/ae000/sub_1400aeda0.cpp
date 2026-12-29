// name: Setting_fMountedAttackRange_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9e60 is the setting "fMountedAttackRange:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9e60[];
extern "C" void dtor_1417a1da0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aeda0() throw(...) {
    AddSetting<IniSettings>(fMountedAttackRange_Combat_Setting);
    crt_atexit(dtor_1417a1da0);
}
