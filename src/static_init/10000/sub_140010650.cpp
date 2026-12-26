// name: Setting_bGenerateGrassDataFiles_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 142079488 is the setting "bGenerateGrassDataFiles:Grass")
#include "types/SettingInit.h"
extern "C" char g_142079488[];
extern "C" void dtor_141741eb0();
extern "C" int atexit(void (*)());

extern "C" void sub_140010650() throw(...) {
    AddSetting<IniSettings>(g_142079488);
    atexit(dtor_141741eb0);
}
