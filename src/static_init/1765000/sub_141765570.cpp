// name: Setting_fCombatTeammateFollowRadiusBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4bc0 is the setting "fCombatTeammateFollowRadiusBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4bc0[];

extern "C" void sub_141765570() {
    DestroySetting<GameSettings>(fCombatTeammateFollowRadiusBase_Setting);
}
