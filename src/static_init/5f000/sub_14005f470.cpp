// name: Setting_fRumbleBlockStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a97b0 is the setting "fRumbleBlockStrength")
#include "types/SettingInit.h"
extern "C" char g_1420a97b0[];
extern "C" void dtor_1417736c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f470() throw(...) {
    AddSetting<GameSettings>(g_1420a97b0);
    atexit(dtor_1417736c0);
}
