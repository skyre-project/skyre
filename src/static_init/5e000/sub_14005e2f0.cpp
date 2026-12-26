// name: Setting_fPersuasionMaxSelect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9090 is the setting "fPersuasionMaxSelect")
#include "types/SettingInit.h"
extern "C" char g_1420a9090[];
extern "C" void dtor_141772bd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e2f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9090);
    atexit(dtor_141772bd0);
}
