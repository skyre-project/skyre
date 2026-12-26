// name: Setting_fSkillUsageLockPickVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa788 is the setting "fSkillUsageLockPickVeryHard")
#include "types/SettingInit.h"
extern "C" char g_1420aa788[];
extern "C" void dtor_141773c60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fd70() throw(...) {
    AddSetting<GameSettings>(g_1420aa788);
    atexit(dtor_141773c60);
}
