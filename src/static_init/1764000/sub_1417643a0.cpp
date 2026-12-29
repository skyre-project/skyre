// name: Setting_fCombatFollowSneakFollowRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b30 is the setting "fCombatFollowSneakFollowRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b30[];

extern "C" void sub_1417643a0() {
    DestroySetting<GameSettings>(fCombatFollowSneakFollowRadius_Setting);
}
