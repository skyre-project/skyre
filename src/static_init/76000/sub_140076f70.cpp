// name: Setting_sOpenWithKey_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1b0 is the setting "sOpenWithKey")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac1b0[];
extern "C" void dtor_141783890();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076f70() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac1b0);
    crt_atexit(dtor_141783890);
}
