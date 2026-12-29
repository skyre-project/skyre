// name: Setting_fWeaponBlockSkillUseBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7de8 is the setting "fWeaponBlockSkillUseBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7de8[];
extern "C" void dtor_14176ba10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400530e0() throw(...) {
    AddSetting<GameSettings>(fWeaponBlockSkillUseBase_Setting);
    crt_atexit(dtor_14176ba10);
}
