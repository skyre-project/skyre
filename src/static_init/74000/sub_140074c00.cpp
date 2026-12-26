// name: Setting_sMiscPlayerDeadMenuOption_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acc60 is the setting "sMiscPlayerDeadMenuOption")
#include "types/SettingInit.h"
extern "C" char DAT_1420acc60[];
extern "C" void dtor_141781f40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074c00() throw(...) {
    AddSetting<GameSettings>(DAT_1420acc60);
    crt_atexit(dtor_141781f40);
}
