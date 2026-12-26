// name: Setting_sUnessentialFileCacheList_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5948 is the setting "sUnessentialFileCacheList:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b5948[];
extern "C" void dtor_141796e30();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e5f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5948);
    atexit(dtor_141796e30);
}
