// name: Setting_fCombatRestoreMagickaPercentMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d80 is the setting "fCombatRestoreMagickaPercentMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2d80[];

extern "C" void sub_14175f8a0() {
    DestroySetting<GameSettings>(DAT_1420a2d80);
}
