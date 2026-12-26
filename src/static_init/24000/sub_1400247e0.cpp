// name: Setting_fAuroraFadeInStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e7d8 is the setting "fAuroraFadeInStart")
#include "types/SettingInit.h"
extern "C" char g_14209e7d8[];
extern "C" void dtor_14174e570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400247e0() throw(...) {
    AddSetting<GameSettings>(g_14209e7d8);
    atexit(dtor_14174e570);
}
