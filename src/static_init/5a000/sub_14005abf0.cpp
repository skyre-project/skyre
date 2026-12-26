// name: Setting_fJumpFallVelocityMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a88f8 is the setting "fJumpFallVelocityMin")
#include "types/SettingInit.h"
extern "C" char g_1420a88f8[];
extern "C" void dtor_141770970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005abf0() throw(...) {
    AddSetting<GameSettings>(g_1420a88f8);
    atexit(dtor_141770970);
}
