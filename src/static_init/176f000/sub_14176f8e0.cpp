// name: Setting_fEnchantingSkillFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa40 is the setting "fEnchantingSkillFactor")
#include "types/SettingInit.h"
extern "C" char Setting_fEnchantingSkillFactor[];

extern "C" void sub_14176f8e0() {
    DestroySetting<GameSettings>(Setting_fEnchantingSkillFactor);
}
