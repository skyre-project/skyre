// name: Setting_fActorLuckSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a87d8 is the setting "fActorLuckSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a87d8[];
extern "C" void dtor_14176de00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056670() throw(...) {
    AddSetting<GameSettings>(fActorLuckSkillMult_Setting);
    crt_atexit(dtor_14176de00);
}
