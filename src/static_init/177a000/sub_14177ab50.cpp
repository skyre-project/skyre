// name: Setting_fQuestCinematicObjectivePauseTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adcb0 is the setting "fQuestCinematicObjectivePauseTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420adcb0[];

extern "C" void sub_14177ab50() {
    DestroySetting<GameSettings>(DAT_1420adcb0);
}
