// name: Setting_iMaxJobThreads_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b57f8 is the setting "iMaxJobThreads:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b57f8[];
extern "C" void dtor_141795ea0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d070() throw(...) {
    AddSetting<IniSettings>(desc_1420b57f8);
    atexit(dtor_141795ea0);
}
