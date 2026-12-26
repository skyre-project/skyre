// name: Setting_fCombatHoverChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2828 is the setting "fCombatHoverChanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2828[];

extern "C" void sub_14175ce70() {
    DestroySetting<GameSettings>(DAT_1420a2828);
}
