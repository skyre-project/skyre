// name: Setting_iAVDAutoCalcSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca68 is the setting "iAVDAutoCalcSkillMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca68[];

extern "C" void sub_14174bc00() {
    DestroySetting<GameSettings>(iAVDAutoCalcSkillMax_Setting);
}
