// name: Setting_fActorArmorDesirabilitySkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8850 is the setting "fActorArmorDesirabilitySkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8850[];
extern "C" void dtor_14176dd60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056570() throw(...) {
    AddSetting<GameSettings>(fActorArmorDesirabilitySkillMult_Setting);
    crt_atexit(dtor_14176dd60);
}
