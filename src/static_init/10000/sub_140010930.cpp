// name: Setting_fGrassStartFadeDistance_Grass_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793e0 is the setting "fGrassStartFadeDistance:Grass")
#include "types/SettingInit.h"
extern "C" char g_1420793e0[];
extern "C" void dtor_1417420a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010930() throw(...) {
    AddSetting<IniPrefSettings>(g_1420793e0);
    atexit(dtor_1417420a0);
}
