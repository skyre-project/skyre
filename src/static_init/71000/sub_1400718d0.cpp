// name: Setting_sGenericCraftKeywordName08_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afd08 is the setting "sGenericCraftKeywordName08")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd08[];
extern "C" void dtor_14177fab0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400718d0() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName08_Setting);
    atexit(dtor_14177fab0);
}
