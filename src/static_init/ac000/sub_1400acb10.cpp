// name: Setting_fMostCommonProjectileCollisionRadius3_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b94b8 is the setting "fMostCommonProjectileCollisionRadius3:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b94b8[];
extern "C" void dtor_1417a08e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400acb10() throw(...) {
    AddSetting<IniSettings>(desc_1420b94b8);
    atexit(dtor_1417a08e0);
}
