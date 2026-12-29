// name: Setting_fQuestCinematicCharacterFadeInDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc38 is the setting "fQuestCinematicCharacterFadeInDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adc38[];

extern "C" void sub_14177a970() {
    DestroySetting<GameSettings>(fQuestCinematicCharacterFadeInDelay_Setting);
}
