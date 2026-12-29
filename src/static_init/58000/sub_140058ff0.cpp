// name: Setting_fEnchantingSkillCostBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa58 is the setting "fEnchantingSkillCostBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaa58[];
extern "C" void dtor_14176f7f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058ff0() throw(...) {
    AddSetting<GameSettings>(fEnchantingSkillCostBase_Setting);
    atexit(dtor_14176f7f0);
}
