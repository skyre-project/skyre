// name: Setting_fWeaponBlockSkillUseMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e00 is the setting "fWeaponBlockSkillUseMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7e00[];
extern "C" void dtor_14176ba60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053160() throw(...) {
    AddSetting<GameSettings>(fWeaponBlockSkillUseMult_Setting);
    crt_atexit(dtor_14176ba60);
}
