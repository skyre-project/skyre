// name: Setting_fMostCommonProjectileCollisionRadius2_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b94a0 is the setting "fMostCommonProjectileCollisionRadius2:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b94a0[];
extern "C" void dtor_1417a0890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aca90() throw(...) {
    AddSetting<IniSettings>(desc_1420b94a0);
    atexit(dtor_1417a0890);
}
