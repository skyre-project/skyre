// name: Setting_iConsoleTextSize_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba8d8 is the setting "iConsoleTextSize:Menu")
#include "types/SettingInit.h"
extern "C" char desc_1420ba8d8[];
extern "C" void dtor_1417a4f50();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b48d0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba8d8);
    atexit(dtor_1417a4f50);
}
