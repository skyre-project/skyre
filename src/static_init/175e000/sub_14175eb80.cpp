// name: Setting_fCombatParalyzeTacticalDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2fc0 is the setting "fCombatParalyzeTacticalDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2fc0[];

extern "C" void sub_14175eb80() {
    DestroySetting<GameSettings>(fCombatParalyzeTacticalDuration_Setting);
}
