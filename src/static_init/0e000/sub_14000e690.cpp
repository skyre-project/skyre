// name: Setting_sEsmToLoadInMemoryList_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 142077ff8 is the setting "sEsmToLoadInMemoryList:Archive")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077ff8[];
extern "C" void Setting_sEsmToLoadInMemoryList_Archive_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e690() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077ff8);
    atexit(Setting_sEsmToLoadInMemoryList_Archive_AtExit);
}
