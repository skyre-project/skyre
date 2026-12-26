// name: Setting_fLockpickBreakSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa938 is the setting "fLockpickBreakSkillMult")
#include "types/SettingInit.h"
extern "C" char g_1420aa938[];
extern "C" void dtor_141770d80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b270() throw(...) {
    AddSetting<GameSettings>(g_1420aa938);
    atexit(dtor_141770d80);
}
