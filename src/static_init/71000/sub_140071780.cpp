// name: Setting_sGenericCraftKeywordName05_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afcc0 is the setting "sGenericCraftKeywordName05")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afcc0[];
extern "C" void dtor_14177f9c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071780() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName05_Setting);
    atexit(dtor_14177f9c0);
}
