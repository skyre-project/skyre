// name: Setting_fSkillUsageLockPickEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa740 is the setting "fSkillUsageLockPickEasy")
#include "types/SettingInit.h"
extern "C" char g_1420aa740[];
extern "C" void dtor_141773b70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fbf0() throw(...) {
    AddSetting<GameSettings>(g_1420aa740);
    atexit(dtor_141773b70);
}
