// name: Setting_fCombatDodgeAccelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3680 is the setting "fCombatDodgeAccelerationMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3680[];

extern "C" void sub_14175b2f0() {
    DestroySetting<GameSettings>(fCombatDodgeAccelerationMult_Setting);
}
