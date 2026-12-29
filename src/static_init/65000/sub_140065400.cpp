// name: Setting_fMagicCasterPCSkillCostBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aad10 is the setting "fMagicCasterPCSkillCostBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad10[];
extern "C" void dtor_141777630();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065400() throw(...) {
    AddSetting<GameSettings>(fMagicCasterPCSkillCostBase_Setting);
    crt_atexit(dtor_141777630);
}
