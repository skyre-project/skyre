// name: Setting_bKeepDLStringBlocksLoaded_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420795a8 is the setting "bKeepDLStringBlocksLoaded:General")
#include "types/SettingInit.h"
extern "C" char g_1420795a8[];
extern "C" void dtor_141742270();
extern "C" int atexit(void (*)());

extern "C" void sub_140010bf0() throw(...) {
    AddSetting<IniSettings>(g_1420795a8);
    atexit(dtor_141742270);
}
