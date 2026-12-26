// name: Setting_bChainExplosionDebug_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5770 is the setting "bChainExplosionDebug:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5770[];
extern "C" void dtor_1417947a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b130() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5770);
    crt_atexit(dtor_1417947a0);
}
