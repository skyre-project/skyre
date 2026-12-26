// name: Setting_fGrassFadeInTime_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 1420794d0 is the setting "fGrassFadeInTime:Grass")
#include "types/SettingInit.h"
extern "C" char g_1420794d0[];
extern "C" void dtor_141741f60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010730() throw(...) {
    AddSetting<IniSettings>(g_1420794d0);
    atexit(dtor_141741f60);
}
