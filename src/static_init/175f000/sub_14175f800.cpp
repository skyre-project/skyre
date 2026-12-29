// name: Setting_fCombatRestoreHealthRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2db0 is the setting "fCombatRestoreHealthRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2db0[];

extern "C" void sub_14175f800() {
    DestroySetting<GameSettings>(fCombatRestoreHealthRestrictTime_Setting);
}
