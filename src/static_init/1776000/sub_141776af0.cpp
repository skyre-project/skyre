// name: Setting_iTrainingExpertSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8760 is the setting "iTrainingExpertSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8760[];

extern "C" void sub_141776af0() {
    DestroySetting<GameSettings>(iTrainingExpertSkill_Setting);
}
