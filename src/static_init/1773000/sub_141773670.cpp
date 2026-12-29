// name: Setting_fRepairSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9180 is the setting "fRepairSkillMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9180[];

extern "C" void sub_141773670() {
    DestroySetting<GameSettings>(fRepairSkillMax_Setting);
}
