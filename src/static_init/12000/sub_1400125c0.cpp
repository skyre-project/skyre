// name: Setting_bLoadHelmetsInBackground_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 142079dc0 is the setting "bLoadHelmetsInBackground:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char g_142079dc0[];
extern "C" void dtor_1417434e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400125c0() throw(...) {
    AddSetting<IniSettings>(g_142079dc0);
    atexit(dtor_1417434e0);
}
