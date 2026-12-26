// name: Setting_fPersJokeWillp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a80e8 is the setting "fPersJokeWillp")
#include "types/SettingInit.h"
extern "C" char g_1420a80e8[];
extern "C" void dtor_141772810();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005dcf0() throw(...) {
    AddSetting<GameSettings>(g_1420a80e8);
    atexit(dtor_141772810);
}
