// name: Setting_fPersuasionBaseValueMinSelect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9048 is the setting "fPersuasionBaseValueMinSelect")
#include "types/SettingInit.h"
extern "C" char g_1420a9048[];
extern "C" void dtor_141772a90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e0f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9048);
    atexit(dtor_141772a90);
}
