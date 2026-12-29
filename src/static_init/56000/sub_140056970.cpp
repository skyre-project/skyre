// name: Setting_fActorWeaponDesirabilitySkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8820 is the setting "fActorWeaponDesirabilitySkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8820[];
extern "C" void dtor_14176dfe0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056970() throw(...) {
    AddSetting<GameSettings>(fActorWeaponDesirabilitySkillMult_Setting);
    crt_atexit(dtor_14176dfe0);
}
