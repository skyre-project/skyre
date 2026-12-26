// name: Setting_fDisenchantSkillUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9378 is the setting "fDisenchantSkillUse")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9378[];

extern "C" void sub_14176f6b0() {
    DestroySetting<GameSettings>(DAT_1420a9378);
}
