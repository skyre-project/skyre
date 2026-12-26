// name: Setting_fPersJokeEner_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8088 is the setting "fPersJokeEner")
#include "types/SettingInit.h"
extern "C" char g_1420a8088[];
extern "C" void dtor_141772680();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005da70() throw(...) {
    AddSetting<GameSettings>(g_1420a8088);
    atexit(dtor_141772680);
}
