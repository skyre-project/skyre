// name: Setting_fCombatStepAdvanceDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d18 is the setting "fCombatStepAdvanceDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d18[];

extern "C" void sub_1417654d0() {
    DestroySetting<GameSettings>(fCombatStepAdvanceDistance_Setting);
}
