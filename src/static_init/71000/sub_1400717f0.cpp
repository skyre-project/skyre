// name: Setting_sGenericCraftKeywordName06_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afcd8 is the setting "sGenericCraftKeywordName06")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afcd8[];
extern "C" void dtor_14177fa10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400717f0() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName06_Setting);
    atexit(dtor_14177fa10);
}
