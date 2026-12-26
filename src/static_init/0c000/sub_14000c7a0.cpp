// name: Setting_sEnvReduceColor_Weather_Init  // src: EXE (the SettingT<INISettingCollection> at 1420777a8 is the setting "sEnvReduceColor:Weather")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420777a8[];
extern "C" void Setting_sEnvReduceColor_Weather_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000c7a0() throw(...) {
    AddSetting<IniSettings>(g_vftable_1420777a8);
    atexit(Setting_sEnvReduceColor_Weather_AtExit);
}
