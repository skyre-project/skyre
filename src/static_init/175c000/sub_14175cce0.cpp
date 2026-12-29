// name: Setting_fCombatHideFailedTargetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a35d8 is the setting "fCombatHideFailedTargetDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a35d8[];

extern "C" void sub_14175cce0() {
    DestroySetting<GameSettings>(fCombatHideFailedTargetDistance_Setting);
}
