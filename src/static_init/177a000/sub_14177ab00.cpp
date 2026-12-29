// name: Setting_fQuestCinematicObjectiveFadeOut_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc68 is the setting "fQuestCinematicObjectiveFadeOut")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adc68[];

extern "C" void sub_14177ab00() {
    DestroySetting<GameSettings>(fQuestCinematicObjectiveFadeOut_Setting);
}
