// name: Setting_fCombatCircleDistantChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1eb0 is the setting "fCombatCircleDistantChanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1eb0[];

extern "C" void sub_14175a350() {
    DestroySetting<GameSettings>(DAT_1420a1eb0);
}
