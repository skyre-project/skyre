// name: Setting_sGenericCraftKeywordName09_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afd20 is the setting "sGenericCraftKeywordName09")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd20[];
extern "C" void dtor_14177fb00();
extern "C" int atexit(void (*)());

extern "C" void sub_140071940() throw(...) {
    AddSetting<GameSettings>(sGenericCraftKeywordName09_Setting);
    atexit(dtor_14177fb00);
}
