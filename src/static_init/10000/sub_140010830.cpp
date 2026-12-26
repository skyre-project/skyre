// name: Setting_fGrassMaxStartFadeDistance_Grass_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793c8 is the setting "fGrassMaxStartFadeDistance:Grass")
#include "types/SettingInit.h"
extern "C" char g_1420793c8[];
extern "C" void dtor_141742000();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010830() throw(...) {
    AddSetting<IniPrefSettings>(g_1420793c8);
    atexit(dtor_141742000);
}
