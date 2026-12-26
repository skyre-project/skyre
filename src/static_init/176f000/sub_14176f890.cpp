// name: Setting_fEnchantingSkillCostScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa88 is the setting "fEnchantingSkillCostScale")
#include "types/SettingInit.h"
extern "C" char DAT_1420aaa88[];

extern "C" void sub_14176f890() {
    DestroySetting<GameSettings>(DAT_1420aaa88);
}
