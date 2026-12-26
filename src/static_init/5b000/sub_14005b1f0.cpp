// name: Setting_fLockpickBreakSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa920 is the setting "fLockpickBreakSkillBase")
#include "types/SettingInit.h"
extern "C" char g_1420aa920[];
extern "C" void dtor_141770d30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b1f0() throw(...) {
    AddSetting<GameSettings>(g_1420aa920);
    atexit(dtor_141770d30);
}
