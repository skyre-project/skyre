// name: Setting_fCombatSelectTargetSwitchUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a16e8 is the setting "fCombatSelectTargetSwitchUpdateTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a16e8[];

extern "C" void sub_141760200() {
    DestroySetting<GameSettings>(DAT_1420a16e8);
}
