// name: Setting_fCombatMagicImmediateAimVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2af8 is the setting "fCombatMagicImmediateAimVariance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2af8[];

extern "C" void sub_14175df50() {
    DestroySetting<GameSettings>(fCombatMagicImmediateAimVariance_Setting);
}
