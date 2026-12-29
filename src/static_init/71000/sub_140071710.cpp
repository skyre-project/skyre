// name: Setting_sGenericCraftKeywordName04_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afca8 is the setting "sGenericCraftKeywordName04")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afca8[];
extern "C" void dtor_14177f970();
extern "C" int atexit(void (*)());

extern "C" void sub_140071710() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName04_Setting);
    atexit(dtor_14177f970);
}
