// name: Setting_fQuestCinematicObjectiveFadeIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc50 is the setting "fQuestCinematicObjectiveFadeIn")
#include "types/SettingInit.h"
extern "C" char DAT_1420adc50[];

extern "C" void sub_14177aa60() {
    DestroySetting<GameSettings>(DAT_1420adc50);
}
