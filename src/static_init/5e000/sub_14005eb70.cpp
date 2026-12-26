// name: Setting_fPotionT1CalMagMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9228 is the setting "fPotionT1CalMagMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9228[];
extern "C" void dtor_141773120();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005eb70() throw(...) {
    AddSetting<GameSettings>(g_1420a9228);
    atexit(dtor_141773120);
}
