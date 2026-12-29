// name: Setting_fCombatMagicConcentrationMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a50 is the setting "fCombatMagicConcentrationMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2a50[];

extern "C" void sub_14175dc30() {
    DestroySetting<GameSettings>(fCombatMagicConcentrationMinCastTime_Setting);
}
