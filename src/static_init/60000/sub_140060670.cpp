// name: Setting_fSplashSoundVelocityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a94b0 is the setting "fSplashSoundVelocityMult")
#include "types/SettingInit.h"
extern "C" char g_1420a94b0[];
extern "C" void dtor_141774200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060670() throw(...) {
    AddSetting<GameSettings>(g_1420a94b0);
    atexit(dtor_141774200);
}
