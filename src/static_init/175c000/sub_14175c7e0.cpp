// name: Setting_fCombatFleeTargetAvoidRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3608 is the setting "fCombatFleeTargetAvoidRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3608[];

extern "C" void sub_14175c7e0() {
    DestroySetting<GameSettings>(fCombatFleeTargetAvoidRadius_Setting);
}
