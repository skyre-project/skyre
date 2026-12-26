// name: Setting_bBloodSplatterEnabled_ScreenSplatter_Init  // src: EXE (the SettingT<INISettingCollection> at 142079f68 is the setting "bBloodSplatterEnabled:ScreenSplatter")
#include "types/SettingInit.h"
extern "C" char g_142079f68[];
extern "C" void dtor_141743a90();
extern "C" int atexit(void (*)());

extern "C" void sub_140012d20() throw(...) {
    AddSetting<IniSettings>(g_142079f68);
    atexit(dtor_141743a90);
}
