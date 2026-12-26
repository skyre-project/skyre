// name: Setting_fSkillUsageLockPickBroken_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7a0 is the setting "fSkillUsageLockPickBroken")
#include "types/SettingInit.h"
extern "C" char g_1420aa7a0[];
extern "C" void dtor_141773b20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fb70() throw(...) {
    AddSetting<GameSettings>(g_1420aa7a0);
    atexit(dtor_141773b20);
}
