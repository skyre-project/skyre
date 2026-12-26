// name: Setting_fSkillUsageLockPickHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa770 is the setting "fSkillUsageLockPickHard")
#include "types/SettingInit.h"
extern "C" char g_1420aa770[];
extern "C" void dtor_141773bc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fc70() throw(...) {
    AddSetting<GameSettings>(g_1420aa770);
    atexit(dtor_141773bc0);
}
