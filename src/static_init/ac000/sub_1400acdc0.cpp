// name: Setting_bVATSProjectileDebug_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b94d0 is the setting "bVATSProjectileDebug:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b94d0[];
extern "C" void dtor_1417a0b80();
extern "C" int atexit(void (*)());

extern "C" void sub_1400acdc0() throw(...) {
    AddSetting<IniSettings>(desc_1420b94d0);
    atexit(dtor_1417a0b80);
}
