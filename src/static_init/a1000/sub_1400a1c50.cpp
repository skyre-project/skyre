// name: Setting_fMinBloodDamage_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6938 is the setting "fMinBloodDamage:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6938[];
extern "C" void dtor_141799150();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1c50() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6938);
    atexit(dtor_141799150);
}
