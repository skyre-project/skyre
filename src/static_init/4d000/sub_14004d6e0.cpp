// name: Setting_fLargeProjectileSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a49b0 is the setting "fLargeProjectileSize")
#include "types/SettingInit.h"
extern "C" char desc_1420a49b0[];
extern "C" void dtor_1417681d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d6e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a49b0);
    atexit(dtor_1417681d0);
}
