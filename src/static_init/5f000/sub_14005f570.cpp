// name: Setting_fRumbleHitBlockedStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a97e0 is the setting "fRumbleHitBlockedStrength")
#include "types/SettingInit.h"
extern "C" char g_1420a97e0[];
extern "C" void dtor_141773760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f570() throw(...) {
    AddSetting<GameSettings>(g_1420a97e0);
    atexit(dtor_141773760);
}
