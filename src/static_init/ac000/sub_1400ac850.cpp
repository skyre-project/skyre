// name: Setting_iExplosionDebug_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b9408 is the setting "iExplosionDebug")
#include "types/SettingInit.h"
extern "C" char desc_1420b9408[];
extern "C" void dtor_1417a0700();
extern "C" int atexit(void (*)());

extern "C" void sub_1400ac850() throw(...) {
    AddSetting<GameSettings>(desc_1420b9408);
    atexit(dtor_1417a0700);
}
