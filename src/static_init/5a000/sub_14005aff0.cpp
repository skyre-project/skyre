// name: Setting_fLockpickBreakApprentice_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa968 is the setting "fLockpickBreakApprentice")
#include "types/SettingInit.h"
extern "C" char g_1420aa968[];
extern "C" void dtor_141770bf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005aff0() throw(...) {
    AddSetting<GameSettings>(g_1420aa968);
    atexit(dtor_141770bf0);
}
