// name: Setting_uSurfaceFPS_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3a10 is the setting "uSurfaceFPS:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3a10[];
extern "C" void dtor_14178f760();
extern "C" int atexit(void (*)());

extern "C" void sub_14008cdf0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3a10);
    atexit(dtor_14178f760);
}
