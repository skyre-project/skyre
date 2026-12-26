// name: Setting_fWeaponBashSkillUseMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d28 is the setting "fWeaponBashSkillUseMult")
#include "types/SettingInit.h"
extern "C" char Setting_fWeaponBashSkillUseMult[];
extern "C" void dtor_14176b9c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053060() throw(...) {
    AddSetting<GameSettings>(Setting_fWeaponBashSkillUseMult);
    crt_atexit(dtor_14176b9c0);
}
