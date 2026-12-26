// name: Setting_fLockpickBreakMaster_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9b0 is the setting "fLockpickBreakMaster")
#include "types/SettingInit.h"
extern "C" char g_1420aa9b0[];
extern "C" void dtor_141770c90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b0f0() throw(...) {
    AddSetting<GameSettings>(g_1420aa9b0);
    atexit(dtor_141770c90);
}
