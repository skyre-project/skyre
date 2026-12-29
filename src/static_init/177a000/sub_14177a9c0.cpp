// name: Setting_fQuestCinematicCharacterFadeOut_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc08 is the setting "fQuestCinematicCharacterFadeOut")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adc08[];

extern "C" void sub_14177a9c0() {
    DestroySetting<GameSettings>(fQuestCinematicCharacterFadeOut_Setting);
}
