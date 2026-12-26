// name: Setting_fSplashSoundHeavy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9450 is the setting "fSplashSoundHeavy")
#include "types/SettingInit.h"
extern "C" char g_1420a9450[];
extern "C" void dtor_141774070();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400603f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9450);
    atexit(dtor_141774070);
}
