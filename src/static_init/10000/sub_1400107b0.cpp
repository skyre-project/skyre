// name: Setting_fGrassFadeRange_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 1420793f8 is the setting "fGrassFadeRange:Grass")
#include "types/SettingInit.h"
extern "C" char g_1420793f8[];
extern "C" void dtor_141741fb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400107b0() throw(...) {
    AddSetting<IniSettings>(g_1420793f8);
    atexit(dtor_141741fb0);
}
