// name: Setting_fPersBullyIntel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8190 is the setting "fPersBullyIntel")
#include "types/SettingInit.h"
extern "C" char g_1420a8190[];
extern "C" void dtor_141772450();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d6f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8190);
    atexit(dtor_141772450);
}
