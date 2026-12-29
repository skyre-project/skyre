// name: Setting_fDamageSkillMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fd8 is the setting "fDamageSkillMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6fd8[];
extern "C" void dtor_141766010();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a0e0() throw(...) {
    AddSetting<GameSettings>(fDamageSkillMin_Setting);
    crt_atexit(dtor_141766010);
}
