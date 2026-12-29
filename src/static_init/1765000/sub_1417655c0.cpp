// name: Setting_fCombatTeammateFollowRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ba8 is the setting "fCombatTeammateFollowRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ba8[];

extern "C" void sub_1417655c0() {
    DestroySetting<GameSettings>(fCombatTeammateFollowRadiusMin_Setting);
}
