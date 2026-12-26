// name: Setting_fJumpFallSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8928 is the setting "fJumpFallSkillMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8928[];
extern "C" void dtor_141770920();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ab70() throw(...) {
    AddSetting<GameSettings>(g_1420a8928);
    atexit(dtor_141770920);
}
