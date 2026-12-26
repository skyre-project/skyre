// name: Setting_fPersBullyEner_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8148 is the setting "fPersBullyEner")
#include "types/SettingInit.h"
extern "C" char g_1420a8148[];
extern "C" void dtor_141772400();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d670() throw(...) {
    AddSetting<GameSettings>(g_1420a8148);
    atexit(dtor_141772400);
}
