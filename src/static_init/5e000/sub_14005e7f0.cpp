// name: Setting_fPlayerHealthHeartbeatSlow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a86b8 is the setting "fPlayerHealthHeartbeatSlow")
#include "types/SettingInit.h"
extern "C" char g_1420a86b8[];
extern "C" void dtor_141772ef0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e7f0() throw(...) {
    AddSetting<GameSettings>(g_1420a86b8);
    atexit(dtor_141772ef0);
}
