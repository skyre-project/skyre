// name: Setting_fDefaultBowSpeedBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1400 is the setting "fDefaultBowSpeedBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1400[];

extern "C" void sub_141751e30() {
    DestroySetting<GameSettings>(DAT_1420a1400);
}
