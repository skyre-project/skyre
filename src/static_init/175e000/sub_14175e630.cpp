// name: Setting_fCombatMagicWardMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c78 is the setting "fCombatMagicWardMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2c78[];

extern "C" void sub_14175e630() {
    DestroySetting<GameSettings>(fCombatMagicWardMinCastTime_Setting);
}
