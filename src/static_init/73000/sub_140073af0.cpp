// name: Setting_sLoadFromMainMenu_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac438 is the setting "sLoadFromMainMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac438[];
extern "C" void dtor_141781310();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073af0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac438);
    crt_atexit(dtor_141781310);
}
