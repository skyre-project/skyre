// name: Setting_bEnableFileCaching_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5900 is the setting "bEnableFileCaching:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5900[];
extern "C" void dtor_141795100();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bc80() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5900);
    crt_atexit(dtor_141795100);
}
