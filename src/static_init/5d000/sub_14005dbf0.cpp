// name: Setting_fPersJokeResp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a80a0 is the setting "fPersJokeResp")
#include "types/SettingInit.h"
extern "C" char g_1420a80a0[];
extern "C" void dtor_141772770();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005dbf0() throw(...) {
    AddSetting<GameSettings>(g_1420a80a0);
    atexit(dtor_141772770);
}
