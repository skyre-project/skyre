// name: Setting_fPersJokeConf_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8070 is the setting "fPersJokeConf")
#include "types/SettingInit.h"
extern "C" char g_1420a8070[];
extern "C" void dtor_141772630();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d9f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8070);
    atexit(dtor_141772630);
}
