// name: Setting_sGenericCraftKeywordName03_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afc90 is the setting "sGenericCraftKeywordName03")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc90[];
extern "C" void dtor_14177f920();
extern "C" int atexit(void (*)());

extern "C" void sub_1400716a0() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName03_Setting);
    atexit(dtor_14177f920);
}
