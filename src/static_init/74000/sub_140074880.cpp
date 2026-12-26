// name: Setting_sMenuDisplayQuicksaveName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac300 is the setting "sMenuDisplayQuicksaveName")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac300[];
extern "C" void dtor_141781cc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074880() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac300);
    crt_atexit(dtor_141781cc0);
}
