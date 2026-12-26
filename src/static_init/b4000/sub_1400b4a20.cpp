// name: Setting_sConsoleDefaultINI_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba938 is the setting "sConsoleDefaultINI:Menu")
#include "types/SettingInit.h"
extern "C" char desc_1420ba938[];
extern "C" void dtor_1417a5040();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b4a20() throw(...) {
    AddSetting<IniSettings>(desc_1420ba938);
    atexit(dtor_1417a5040);
}
