// name: Setting_rConsoleTextColor_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba8c0 is the setting "rConsoleTextColor:Menu")
#include "types/SettingInit.h"
extern "C" char desc_1420ba8c0[];
extern "C" void dtor_1417a4ff0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b49b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba8c0);
    atexit(dtor_1417a4ff0);
}
