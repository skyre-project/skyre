// name: Setting_fCombatMagicTacticalDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a80 is the setting "fCombatMagicTacticalDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2a80[];

extern "C" void sub_14175e400() {
    DestroySetting<GameSettings>(fCombatMagicTacticalDuration_Setting);
}
