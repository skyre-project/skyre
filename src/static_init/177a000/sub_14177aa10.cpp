// name: Setting_fQuestCinematicCharacterRemain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc20 is the setting "fQuestCinematicCharacterRemain")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adc20[];

extern "C" void sub_14177aa10() {
    DestroySetting<GameSettings>(fQuestCinematicCharacterRemain_Setting);
}
