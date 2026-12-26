// name: Setting_fRumbleHitBlockedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a97c8 is the setting "fRumbleHitBlockedTime")
#include "types/SettingInit.h"
extern "C" char g_1420a97c8[];
extern "C" void dtor_1417737b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f5f0() throw(...) {
    AddSetting<GameSettings>(g_1420a97c8);
    atexit(dtor_1417737b0);
}
