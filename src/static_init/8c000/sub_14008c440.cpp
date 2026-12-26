// name: Setting_bReflectSky_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b38c0 is the setting "bReflectSky:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b38c0[];
extern "C" void dtor_14178f0d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c440() throw(...) {
    AddSetting<IniSettings>(desc_1420b38c0);
    atexit(dtor_14178f0d0);
}
