// name: Setting_bKeepILStringBlocksLoaded_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420795c0 is the setting "bKeepILStringBlocksLoaded:General")
#include "types/SettingInit.h"
extern "C" char g_1420795c0[];
extern "C" void dtor_1417422c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140010c60() throw(...) {
    AddSetting<IniSettings>(g_1420795c0);
    atexit(dtor_1417422c0);
}
