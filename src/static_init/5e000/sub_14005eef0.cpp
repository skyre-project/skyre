// name: Setting_fPotionT3AleMagMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9300 is the setting "fPotionT3AleMagMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9300[];
extern "C" void dtor_141773350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005eef0() throw(...) {
    AddSetting<GameSettings>(g_1420a9300);
    atexit(dtor_141773350);
}
