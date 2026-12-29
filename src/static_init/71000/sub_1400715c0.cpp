// name: Setting_sGenericCraftKeywordName01_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afc60 is the setting "sGenericCraftKeywordName01")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc60[];
extern "C" void dtor_14177f880();
extern "C" int atexit(void (*)());

extern "C" void sub_1400715c0() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName01_Setting);
    atexit(dtor_14177f880);
}
