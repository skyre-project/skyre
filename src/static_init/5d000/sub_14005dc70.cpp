// name: Setting_fPersJokeStre_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a80b8 is the setting "fPersJokeStre")
#include "types/SettingInit.h"
extern "C" char g_1420a80b8[];
extern "C" void dtor_1417727c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005dc70() throw(...) {
    AddSetting<GameSettings>(g_1420a80b8);
    atexit(dtor_1417727c0);
}
