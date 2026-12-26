// name: Setting_fPickPocketTargetSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a11d8 is the setting "fPickPocketTargetSkillMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a11d8[];

extern "C" void sub_141754400() {
    DestroySetting<GameSettings>(DAT_1420a11d8);
}
