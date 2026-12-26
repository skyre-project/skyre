// name: Setting_rConsoleHistoryTextColor_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba8f0 is the setting "rConsoleHistoryTextColor:Menu")
#include "types/SettingInit.h"
extern "C" char desc_1420ba8f0[];
extern "C" void dtor_1417a4fa0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b4940() throw(...) {
    AddSetting<IniSettings>(desc_1420ba8f0);
    atexit(dtor_1417a4fa0);
}
