// name: Setting_fCombatMagicDualCastInterruptTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ab0 is the setting "fCombatMagicDualCastInterruptTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2ab0[];

extern "C" void sub_14175df00() {
    DestroySetting<GameSettings>(fCombatMagicDualCastInterruptTime_Setting);
}
