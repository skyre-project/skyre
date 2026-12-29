// name: Setting_iCombatCastDrainMinimumValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a68e8 is the setting "iCombatCastDrainMinimumValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a68e8[];

extern "C" void sub_14176ceb0() {
    DestroySetting<GameSettings>(iCombatCastDrainMinimumValue_Setting);
}
