// name: Setting_fExplosionSplashRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cf0 is the setting "fExplosionSplashRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9cf0[];
extern "C" void dtor_14176fd90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400598f0() throw(...) {
    AddSetting<GameSettings>(fExplosionSplashRadius_Setting);
    atexit(dtor_14176fd90);
}
