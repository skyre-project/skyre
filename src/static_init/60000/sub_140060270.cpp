// name: Setting_fSplashScale1_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a94f8 is the setting "fSplashScale1")
#include "types/SettingInit.h"
extern "C" char g_1420a94f8[];
extern "C" void dtor_141773f80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060270() throw(...) {
    AddSetting<GameSettings>(g_1420a94f8);
    atexit(dtor_141773f80);
}
