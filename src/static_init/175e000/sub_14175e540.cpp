// name: Setting_fCombatMagicWardCooldownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c90 is the setting "fCombatMagicWardCooldownTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2c90[];

extern "C" void sub_14175e540() {
    DestroySetting<GameSettings>(fCombatMagicWardCooldownTime_Setting);
}
