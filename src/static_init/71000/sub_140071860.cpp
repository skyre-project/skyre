// name: Setting_sGenericCraftKeywordName07_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afcf0 is the setting "sGenericCraftKeywordName07")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afcf0[];
extern "C" void dtor_14177fa60();
extern "C" int atexit(void (*)());

extern "C" void sub_140071860() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName07_Setting);
    atexit(dtor_14177fa60);
}
