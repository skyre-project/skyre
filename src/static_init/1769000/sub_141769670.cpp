// name: Setting_fSneakAttackSkillUsageMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f00 is the setting "fSneakAttackSkillUsageMelee")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6f00[];

extern "C" void sub_141769670() {
    DestroySetting<GameSettings>(DAT_1420a6f00);
}
