// name: Setting_fDamageSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ff0 is the setting "fDamageSkillMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ff0[];

extern "C" void sub_141765fc0() {
    DestroySetting<GameSettings>(fDamageSkillMax_Setting);
}
