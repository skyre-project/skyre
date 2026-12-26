// name: Setting_fSplashSoundMedium_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9468 is the setting "fSplashSoundMedium")
#include "types/SettingInit.h"
extern "C" char g_1420a9468[];
extern "C" void dtor_141774110();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400604f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9468);
    atexit(dtor_141774110);
}
