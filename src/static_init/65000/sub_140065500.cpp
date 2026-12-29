// name: Setting_fMagicCasterSkillCostBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aace0 is the setting "fMagicCasterSkillCostBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aace0[];
extern "C" void dtor_1417776d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065500() throw(...) {
    AddSetting<GameSettings>(fMagicCasterSkillCostBase_Setting);
    crt_atexit(dtor_1417776d0);
}
