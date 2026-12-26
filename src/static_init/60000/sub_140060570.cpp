// name: Setting_fSplashSoundOutMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a94c8 is the setting "fSplashSoundOutMult")
#include "types/SettingInit.h"
extern "C" char g_1420a94c8[];
extern "C" void dtor_141774160();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060570() throw(...) {
    AddSetting<GameSettings>(g_1420a94c8);
    atexit(dtor_141774160);
}
