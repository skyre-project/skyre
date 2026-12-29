// name: Setting_fCombatMagicLightMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e70 is the setting "fCombatMagicLightMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2e70[];

extern "C" void sub_14175e040() {
    DestroySetting<GameSettings>(fCombatMagicLightMinCastTime_Setting);
}
