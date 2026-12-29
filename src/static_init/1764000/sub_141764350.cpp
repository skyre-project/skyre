// name: Setting_fCombatFollowRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b48 is the setting "fCombatFollowRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b48[];

extern "C" void sub_141764350() {
    DestroySetting<GameSettings>(fCombatFollowRadiusMult_Setting);
}
