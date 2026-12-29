// name: Setting_iTrainingJourneymanSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8748 is the setting "iTrainingJourneymanSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8748[];

extern "C" void sub_141776b90() {
    DestroySetting<GameSettings>(iTrainingJourneymanSkill_Setting);
}
