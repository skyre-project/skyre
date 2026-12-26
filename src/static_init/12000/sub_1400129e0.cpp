// name: Setting_bEnableLipLookup_Init  // src: EXE (the SettingT<INISettingCollection> at 142079f20 is the setting "bEnableLipLookup")
#include "types/SettingInit.h"
extern "C" char g_142079f20[];
extern "C" void dtor_141743840();
extern "C" int atexit(void (*)());

extern "C" void sub_1400129e0() throw(...) {
    AddSetting<IniSettings>(g_142079f20);
    atexit(dtor_141743840);
}
