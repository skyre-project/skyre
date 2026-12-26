// name: Setting_fPersJokeIntel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a80d0 is the setting "fPersJokeIntel")
#include "types/SettingInit.h"
extern "C" char g_1420a80d0[];
extern "C" void dtor_1417726d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005daf0() throw(...) {
    AddSetting<GameSettings>(g_1420a80d0);
    atexit(dtor_1417726d0);
}
