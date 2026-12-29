// name: Setting_fCombatMagicOffensiveMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c60 is the setting "fCombatMagicOffensiveMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2c60[];

extern "C" void sub_14175e090() {
    DestroySetting<GameSettings>(fCombatMagicOffensiveMinCastTime_Setting);
}
