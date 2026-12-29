// name: Setting_fMagicCasterPCSkillCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aad28 is the setting "fMagicCasterPCSkillCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad28[];
extern "C" void dtor_141777680();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065480() throw(...) {
    AddSetting<GameSettings>(fMagicCasterPCSkillCostMult_Setting);
    crt_atexit(dtor_141777680);
}
