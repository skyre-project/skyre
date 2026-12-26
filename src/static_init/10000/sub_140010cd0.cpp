// name: Setting_bReconstructIDTags_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420795d8 is the setting "bReconstructIDTags:General")
#include "types/SettingInit.h"
extern "C" char g_1420795d8[];
extern "C" void dtor_141742310();
extern "C" int atexit(void (*)());

extern "C" void sub_140010cd0() throw(...) {
    AddSetting<IniSettings>(g_1420795d8);
    atexit(dtor_141742310);
}
