// name: Setting_fCombatMagicDefaultMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a08 is the setting "fCombatMagicDefaultMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2a08[];

extern "C" void sub_14175dd20() {
    DestroySetting<GameSettings>(fCombatMagicDefaultMinCastTime_Setting);
}
