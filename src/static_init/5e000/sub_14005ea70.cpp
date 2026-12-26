// name: Setting_fPotionT1AleMagMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9258 is the setting "fPotionT1AleMagMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9258[];
extern "C" void dtor_141773080();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ea70() throw(...) {
    AddSetting<GameSettings>(g_1420a9258);
    atexit(dtor_141773080);
}
