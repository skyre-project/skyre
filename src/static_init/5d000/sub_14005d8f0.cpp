// name: Setting_fPersBullyWillp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a81a8 is the setting "fPersBullyWillp")
#include "types/SettingInit.h"
extern "C" char g_1420a81a8[];
extern "C" void dtor_141772590();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d8f0() throw(...) {
    AddSetting<GameSettings>(g_1420a81a8);
    atexit(dtor_141772590);
}
