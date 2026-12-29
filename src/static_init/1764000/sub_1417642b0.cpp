// name: Setting_fCombatFollowRadiusBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b78 is the setting "fCombatFollowRadiusBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b78[];

extern "C" void sub_1417642b0() {
    DestroySetting<GameSettings>(fCombatFollowRadiusBase_Setting);
}
