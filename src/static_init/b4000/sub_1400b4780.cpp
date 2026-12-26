// name: Setting_bUseConsoleHotkeys_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba950 is the setting "bUseConsoleHotkeys:Menu")
#include "types/SettingInit.h"
extern "C" char desc_1420ba950[];
extern "C" void dtor_1417a4e60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b4780() throw(...) {
    AddSetting<IniSettings>(desc_1420ba950);
    atexit(dtor_1417a4e60);
}
