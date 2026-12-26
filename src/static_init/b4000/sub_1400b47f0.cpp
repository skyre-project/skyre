// name: Setting_iConsoleHistoryCharBufferSize_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba908 is the setting "iConsoleHistoryCharBufferSize:Menu")
#include "types/SettingInit.h"
extern "C" char desc_1420ba908[];
extern "C" void dtor_1417a4eb0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b47f0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba908);
    atexit(dtor_1417a4eb0);
}
