// name: Setting_fLockpickBreakExpert_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa998 is the setting "fLockpickBreakExpert")
#include "types/SettingInit.h"
extern "C" char g_1420aa998[];
extern "C" void dtor_141770c40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b070() throw(...) {
    AddSetting<GameSettings>(g_1420aa998);
    atexit(dtor_141770c40);
}
