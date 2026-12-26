// name: Setting_fSprintEncumbranceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4d0 is the setting "fSprintEncumbranceMult")
#include "types/SettingInit.h"
extern "C" char g_1420aa4d0[];
extern "C" void dtor_141774250();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400606f0() throw(...) {
    AddSetting<GameSettings>(g_1420aa4d0);
    atexit(dtor_141774250);
}
