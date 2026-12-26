// name: Setting_uVariableCacheSize_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6bd8 is the setting "uVariableCacheSize:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6bd8[];
extern "C" void dtor_141799760();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a24e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6bd8);
    atexit(dtor_141799760);
}
