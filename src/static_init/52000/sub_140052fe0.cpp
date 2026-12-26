// name: Setting_fWeaponBashSkillUseBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d10 is the setting "fWeaponBashSkillUseBase")
#include "types/SettingInit.h"
extern "C" char Setting_fWeaponBashSkillUseBase[];
extern "C" void dtor_14176b970();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052fe0() throw(...) {
    AddSetting<GameSettings>(Setting_fWeaponBashSkillUseBase);
    crt_atexit(dtor_14176b970);
}
