// name: Setting_fGrassMinStartFadeDistance_Grass_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793b0 is the setting "fGrassMinStartFadeDistance:Grass")
#include "types/SettingInit.h"
extern "C" char g_1420793b0[];
extern "C" void dtor_141742050();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400108b0() throw(...) {
    AddSetting<IniPrefSettings>(g_1420793b0);
    atexit(dtor_141742050);
}
