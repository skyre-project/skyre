// name: Setting_fPickpocketSkillUsesCurve_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aabc0 is the setting "fPickpocketSkillUsesCurve")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aabc0[];

extern "C" void sub_141772db0() {
    DestroySetting<GameSettings>(fPickpocketSkillUsesCurve_Setting);
}
