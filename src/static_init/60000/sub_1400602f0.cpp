// name: Setting_fSplashScale2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9510 is the setting "fSplashScale2")
#include "types/SettingInit.h"
extern "C" char g_1420a9510[];
extern "C" void dtor_141773fd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400602f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9510);
    atexit(dtor_141773fd0);
}
