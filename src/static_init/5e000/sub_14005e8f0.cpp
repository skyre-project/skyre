// name: Setting_fPotionGoldValueMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9318 is the setting "fPotionGoldValueMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9318[];
extern "C" void dtor_141772f90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e8f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9318);
    atexit(dtor_141772f90);
}
