// name: Setting_fTemperingSkillUseItemValMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab00 is the setting "fTemperingSkillUseItemValMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aab00[];

extern "C" void sub_141774840() {
    DestroySetting<GameSettings>(DAT_1420aab00);
}
