// name: Setting_fCombatHideFailedTargetLOSDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a35f0 is the setting "fCombatHideFailedTargetLOSDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a35f0[];

extern "C" void sub_14175cd30() {
    DestroySetting<GameSettings>(fCombatHideFailedTargetLOSDistance_Setting);
}
