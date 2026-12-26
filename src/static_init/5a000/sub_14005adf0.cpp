// name: Setting_fJumpSwimmingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8970 is the setting "fJumpSwimmingMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8970[];
extern "C" void dtor_141770ab0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005adf0() throw(...) {
    AddSetting<GameSettings>(g_1420a8970);
    atexit(dtor_141770ab0);
}
