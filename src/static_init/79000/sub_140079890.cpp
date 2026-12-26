// name: Setting_sRSMMouth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae280 is the setting "sRSMMouth")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae280[];
extern "C" void dtor_1417855f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079890() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae280);
    atexit(dtor_1417855f0);
}
