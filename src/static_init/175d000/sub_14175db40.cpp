// name: Setting_fCombatMagicCloakMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e28 is the setting "fCombatMagicCloakMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2e28[];

extern "C" void sub_14175db40() {
    DestroySetting<GameSettings>(fCombatMagicCloakMinCastTime_Setting);
}
