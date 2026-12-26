// name: Setting_iAVDSkillsLevelUp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca80 is the setting "iAVDSkillsLevelUp")
#include "types/SettingInit.h"
extern "C" char DAT_14209ca80[];

extern "C" void sub_14174bca0() {
    DestroySetting<GameSettings>(DAT_14209ca80);
}
