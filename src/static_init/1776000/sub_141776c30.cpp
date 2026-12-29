// name: Setting_iTrainingMasterSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8778 is the setting "iTrainingMasterSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8778[];

extern "C" void sub_141776c30() {
    DestroySetting<GameSettings>(iTrainingMasterSkill_Setting);
}
