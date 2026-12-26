// name: Setting_fPotionT1CalDurMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9240 is the setting "fPotionT1CalDurMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9240[];
extern "C" void dtor_1417730d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005eaf0() throw(...) {
    AddSetting<GameSettings>(g_1420a9240);
    atexit(dtor_1417730d0);
}
