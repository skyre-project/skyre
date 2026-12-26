// name: Setting_fPotionT2CalDurMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a92a0 is the setting "fPotionT2CalDurMult")
#include "types/SettingInit.h"
extern "C" char g_1420a92a0[];
extern "C" void dtor_1417732b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005edf0() throw(...) {
    AddSetting<GameSettings>(g_1420a92a0);
    atexit(dtor_1417732b0);
}
