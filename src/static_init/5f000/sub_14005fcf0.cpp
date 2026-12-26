// name: Setting_fSkillUsageLockPickVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa728 is the setting "fSkillUsageLockPickVeryEasy")
#include "types/SettingInit.h"
extern "C" char g_1420aa728[];
extern "C" void dtor_141773c10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fcf0() throw(...) {
    AddSetting<GameSettings>(g_1420aa728);
    atexit(dtor_141773c10);
}
