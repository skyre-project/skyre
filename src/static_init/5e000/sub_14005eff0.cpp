// name: Setting_fPotionT3RetMagMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a92d0 is the setting "fPotionT3RetMagMult")
#include "types/SettingInit.h"
extern "C" char g_1420a92d0[];
extern "C" void dtor_1417733f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005eff0() throw(...) {
    AddSetting<GameSettings>(g_1420a92d0);
    atexit(dtor_1417733f0);
}
