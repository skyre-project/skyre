// name: Setting_fSplashSoundLight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9480 is the setting "fSplashSoundLight")
#include "types/SettingInit.h"
extern "C" char g_1420a9480[];
extern "C" void dtor_1417740c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060470() throw(...) {
    AddSetting<GameSettings>(g_1420a9480);
    atexit(dtor_1417740c0);
}
