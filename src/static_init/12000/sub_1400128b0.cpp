// name: Setting_uGridsToLoad_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142079ea8 is the setting "uGridsToLoad:General")
#include "types/SettingInit.h"
extern "C" char g_142079ea8[];
extern "C" void dtor_1417436a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400128b0() throw(...) {
    AddSetting<IniSettings>(g_142079ea8);
    atexit(dtor_1417436a0);
}
