// name: Setting_fSkillUsageRechargeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa28 is the setting "fSkillUsageRechargeMult")
#include "types/SettingInit.h"
extern "C" char g_1420aaa28[];
extern "C" void dtor_141773cb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fdf0() throw(...) {
    AddSetting<GameSettings>(g_1420aaa28);
    atexit(dtor_141773cb0);
}
