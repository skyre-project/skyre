// name: Setting_bReflectExplosions_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3800 is the setting "bReflectExplosions:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3800[];
extern "C" void dtor_14178ef90();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c280() throw(...) {
    AddSetting<IniSettings>(desc_1420b3800);
    atexit(dtor_14178ef90);
}
