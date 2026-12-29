// name: Setting_fMagicCasterSkillCostBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aace0 is the setting "fMagicCasterSkillCostBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aace0[];

extern "C" void sub_1417776d0() {
    DestroySetting<GameSettings>(fMagicCasterSkillCostBase_Setting);
}
