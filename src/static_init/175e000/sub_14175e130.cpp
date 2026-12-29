// name: Setting_fCombatMagicParalyzeMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f78 is the setting "fCombatMagicParalyzeMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2f78[];

extern "C" void sub_14175e130() {
    DestroySetting<GameSettings>(fCombatMagicParalyzeMinCastTime_Setting);
}
