// name: Setting_sGameCode_OAuth_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba9c0 is the setting "sGameCode:OAuth")
#include "types/SettingInit.h"
extern "C" char desc_1420ba9c0[];
extern "C" void dtor_1417a5490();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b5690() throw(...) {
    AddSetting<IniSettings>(desc_1420ba9c0);
    atexit(dtor_1417a5490);
}
