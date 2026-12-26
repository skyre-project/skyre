// name: Setting_sConsoleINI_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba920 is the setting "sConsoleINI:Menu")
#include "types/SettingInit.h"
extern "C" char desc_1420ba920[];
extern "C" void dtor_1417a5090();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b4a90() throw(...) {
    AddSetting<IniSettings>(desc_1420ba920);
    atexit(dtor_1417a5090);
}
