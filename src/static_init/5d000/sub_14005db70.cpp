// name: Setting_fPersJokePers_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8100 is the setting "fPersJokePers")
#include "types/SettingInit.h"
extern "C" char g_1420a8100[];
extern "C" void dtor_141772720();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005db70() throw(...) {
    AddSetting<GameSettings>(g_1420a8100);
    atexit(dtor_141772720);
}
