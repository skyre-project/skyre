// name: Setting_fEnchantingSkillCostScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa88 is the setting "fEnchantingSkillCostScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaa88[];
extern "C" void dtor_14176f890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400590f0() throw(...) {
    AddSetting<GameSettings>(fEnchantingSkillCostScale_Setting);
    atexit(dtor_14176f890);
}
