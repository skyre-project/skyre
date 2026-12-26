// name: Setting_sLerpCloseColor_Weather_Init  // src: EXE (the SettingT<INISettingCollection> at 1420777c0 is the setting "sLerpCloseColor:Weather")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420777c0[];
extern "C" void Setting_sLerpCloseColor_Weather_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000c8f0() throw(...) {
    AddSetting<IniSettings>(g_vftable_1420777c0);
    atexit(Setting_sLerpCloseColor_Weather_AtExit);
}
