// name: Setting_fShieldBashSkillUseBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ce0 is the setting "fShieldBashSkillUseBase")
#include "types/SettingInit.h"
extern "C" char Setting_fShieldBashSkillUseBase[];
extern "C" void dtor_141769580();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f660() throw(...) {
    AddSetting<GameSettings>(Setting_fShieldBashSkillUseBase);
    crt_atexit(dtor_141769580);
}
