// name: Setting_fSneakSleepBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209edf0 is the setting "fSneakSleepBonus")
#include "types/SettingInit.h"
extern "C" char DAT_14209edf0[];

extern "C" void sub_141755e40() {
    DestroySetting<GameSettings>(DAT_14209edf0);
}
