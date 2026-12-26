// name: Setting_fLockpickBreakNovice_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa950 is the setting "fLockpickBreakNovice")
#include "types/SettingInit.h"
extern "C" char g_1420aa950[];
extern "C" void dtor_141770ce0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b170() throw(...) {
    AddSetting<GameSettings>(g_1420aa950);
    atexit(dtor_141770ce0);
}
