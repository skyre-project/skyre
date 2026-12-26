// name: Setting_fLargeProjectilePickBufferSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a49e0 is the setting "fLargeProjectilePickBufferSize")
#include "types/SettingInit.h"
extern "C" char desc_1420a49e0[];
extern "C" void dtor_141768180();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d660() throw(...) {
    AddSetting<GameSettings>(desc_1420a49e0);
    atexit(dtor_141768180);
}
