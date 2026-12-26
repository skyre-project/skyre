// name: Setting_fMostCommonProjectileCollisionRadius1_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9488 is the setting "fMostCommonProjectileCollisionRadius1:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b9488[];
extern "C" void dtor_1417a0840();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aca10() throw(...) {
    AddSetting<IniSettings>(desc_1420b9488);
    atexit(dtor_1417a0840);
}
