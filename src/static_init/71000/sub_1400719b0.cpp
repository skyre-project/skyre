// name: Setting_sGenericCraftKeywordName10_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afd38 is the setting "sGenericCraftKeywordName10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd38[];
extern "C" void dtor_14177fb50();
extern "C" int atexit(void (*)());

extern "C" void sub_1400719b0() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName10_Setting);
    atexit(dtor_14177fb50);
}
