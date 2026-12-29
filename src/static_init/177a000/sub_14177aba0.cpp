// name: Setting_fQuestCinematicObjectiveScrollTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc98 is the setting "fQuestCinematicObjectiveScrollTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adc98[];

extern "C" void sub_14177aba0() {
    DestroySetting<GameSettings>(fQuestCinematicObjectiveScrollTime_Setting);
}
