// name: Setting_fPlayerHealthHeartbeatFast_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a86d0 is the setting "fPlayerHealthHeartbeatFast")
#include "types/SettingInit.h"
extern "C" char g_1420a86d0[];
extern "C" void dtor_141772ea0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e770() throw(...) {
    AddSetting<GameSettings>(g_1420a86d0);
    atexit(dtor_141772ea0);
}
