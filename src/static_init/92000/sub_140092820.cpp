// name: Setting_bMagicDebug_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4920 is the setting "bMagicDebug:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b4920[];
extern "C" void dtor_141791e10();
extern "C" int atexit(void (*)());

extern "C" void sub_140092820() throw(...) {
    AddSetting<IniSettings>(desc_1420b4920);
    atexit(dtor_141791e10);
}
