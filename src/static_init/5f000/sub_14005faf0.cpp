// name: Setting_fSkillUsageLockPickAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa758 is the setting "fSkillUsageLockPickAverage")
#include "types/SettingInit.h"
extern "C" char g_1420aa758[];
extern "C" void dtor_141773ad0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005faf0() throw(...) {
    AddSetting<GameSettings>(g_1420aa758);
    atexit(dtor_141773ad0);
}
