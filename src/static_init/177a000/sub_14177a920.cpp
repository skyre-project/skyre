// name: Setting_fQuestCinematicCharacterFadeIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adbf0 is the setting "fQuestCinematicCharacterFadeIn")
#include "types/SettingInit.h"
extern "C" char DAT_1420adbf0[];

extern "C" void sub_14177a920() {
    DestroySetting<GameSettings>(DAT_1420adbf0);
}
