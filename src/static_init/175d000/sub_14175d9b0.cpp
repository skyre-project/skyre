// name: Setting_fCombatMagicArmorMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ed0 is the setting "fCombatMagicArmorMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2ed0[];

extern "C" void sub_14175d9b0() {
    DestroySetting<GameSettings>(fCombatMagicArmorMinCastTime_Setting);
}
