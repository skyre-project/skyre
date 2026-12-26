// name: Setting_fQuestCinematicObjectiveFadeInDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc80 is the setting "fQuestCinematicObjectiveFadeInDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420adc80[];

extern "C" void sub_14177aab0() {
    DestroySetting<GameSettings>(DAT_1420adc80);
}
