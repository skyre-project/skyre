// name: Setting_fPersJokeAggr_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8058 is the setting "fPersJokeAggr")
#include "types/SettingInit.h"
extern "C" char g_1420a8058[];
extern "C" void dtor_1417725e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d970() throw(...) {
    AddSetting<GameSettings>(g_1420a8058);
    atexit(dtor_1417725e0);
}
