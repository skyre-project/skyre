// name: Setting_fShieldBashSkillUseMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7cf8 is the setting "fShieldBashSkillUseMult")
#include "types/SettingInit.h"
extern "C" char Setting_fShieldBashSkillUseMult[];
extern "C" void dtor_1417695d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f6e0() throw(...) {
    AddSetting<GameSettings>(Setting_fShieldBashSkillUseMult);
    crt_atexit(dtor_1417695d0);
}
