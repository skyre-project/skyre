// name: Setting_sLevelUpAvailable_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aee98 is the setting "sLevelUpAvailable")
#include "types/SettingInit.h"
extern "C" char DAT_1420aee98[];
extern "C" void dtor_141781270();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073a10() throw(...) {
    AddSetting<GameSettings>(DAT_1420aee98);
    crt_atexit(dtor_141781270);
}
