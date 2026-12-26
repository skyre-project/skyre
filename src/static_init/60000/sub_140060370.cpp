// name: Setting_fSplashScale3_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9528 is the setting "fSplashScale3")
#include "types/SettingInit.h"
extern "C" char g_1420a9528[];
extern "C" void dtor_141774020();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060370() throw(...) {
    AddSetting<GameSettings>(g_1420a9528);
    atexit(dtor_141774020);
}
