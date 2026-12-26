// name: Setting_fLockpickBreakAdept_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa980 is the setting "fLockpickBreakAdept")
#include "types/SettingInit.h"
extern "C" char g_1420aa980[];
extern "C" void dtor_141770ba0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005af70() throw(...) {
    AddSetting<GameSettings>(g_1420aa980);
    atexit(dtor_141770ba0);
}
