// name: Setting_fCombatRestoreMagickaPercentMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d98 is the setting "fCombatRestoreMagickaPercentMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2d98[];

extern "C" void sub_14175f850() {
    DestroySetting<GameSettings>(DAT_1420a2d98);
}
