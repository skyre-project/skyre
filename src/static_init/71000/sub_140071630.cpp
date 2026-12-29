// name: Setting_sGenericCraftKeywordName02_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afc78 is the setting "sGenericCraftKeywordName02")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc78[];
extern "C" void dtor_14177f8d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071630() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName02_Setting);
    atexit(dtor_14177f8d0);
}
