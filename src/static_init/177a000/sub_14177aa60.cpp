// name: Setting_fQuestCinematicObjectiveFadeIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc50 is the setting "fQuestCinematicObjectiveFadeIn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adc50[];

extern "C" void sub_14177aa60() {
    DestroySetting<GameSettings>(fQuestCinematicObjectiveFadeIn_Setting);
}
