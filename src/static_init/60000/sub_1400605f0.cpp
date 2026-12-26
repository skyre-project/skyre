// name: Setting_fSplashSoundTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9498 is the setting "fSplashSoundTimer")
#include "types/SettingInit.h"
extern "C" char g_1420a9498[];
extern "C" void dtor_1417741b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400605f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9498);
    atexit(dtor_1417741b0);
}
