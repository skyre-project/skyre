// name: Setting_fRumbleHitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a97f8 is the setting "fRumbleHitTime")
#include "types/SettingInit.h"
extern "C" char g_1420a97f8[];
extern "C" void dtor_141773850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f6f0() throw(...) {
    AddSetting<GameSettings>(g_1420a97f8);
    atexit(dtor_141773850);
}
