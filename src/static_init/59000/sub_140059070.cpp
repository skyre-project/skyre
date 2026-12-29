// name: Setting_fEnchantingSkillCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa70 is the setting "fEnchantingSkillCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaa70[];
extern "C" void dtor_14176f840();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059070() throw(...) {
    AddSetting<GameSettings>(fEnchantingSkillCostMult_Setting);
    atexit(dtor_14176f840);
}
