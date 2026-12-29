// name: Setting_fMagicCasterSkillCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aacf8 is the setting "fMagicCasterSkillCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aacf8[];
extern "C" void dtor_141777720();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065580() throw(...) {
    AddSetting<GameSettings>(fMagicCasterSkillCostMult_Setting);
    crt_atexit(dtor_141777720);
}
