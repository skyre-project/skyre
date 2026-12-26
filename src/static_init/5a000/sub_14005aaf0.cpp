// name: Setting_fJumpFallSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8910 is the setting "fJumpFallSkillBase")
#include "types/SettingInit.h"
extern "C" char g_1420a8910[];
extern "C" void dtor_1417708d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005aaf0() throw(...) {
    AddSetting<GameSettings>(g_1420a8910);
    atexit(dtor_1417708d0);
}
