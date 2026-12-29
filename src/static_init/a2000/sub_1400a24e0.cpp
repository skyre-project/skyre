// name: Setting_uVariableCacheSize_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6bd8 is the setting "uVariableCacheSize:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6bd8[];
extern "C" void dtor_141799760();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a24e0() throw(...) {
    AddSetting<IniSettings>(uVariableCacheSize_Animation_Setting);
    atexit(dtor_141799760);
}
