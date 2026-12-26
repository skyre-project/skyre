// name: Setting_bLoadEsmInMemory_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 142077fe0 is the setting "bLoadEsmInMemory:Archive")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077fe0[];
extern "C" void Setting_bLoadEsmInMemory_Archive_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e620() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077fe0);
    atexit(Setting_bLoadEsmInMemory_Archive_AtExit);
}
