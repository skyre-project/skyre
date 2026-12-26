// name: Setting_bProjectileDebug_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9458 is the setting "bProjectileDebug:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b9458[];
extern "C" void dtor_1417a0b30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400acd50() throw(...) {
    AddSetting<IniSettings>(desc_1420b9458);
    atexit(dtor_1417a0b30);
}
