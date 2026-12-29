// name: Setting_fCombatSneakCrossbowMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b468 is the setting "fCombatSneakCrossbowMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b468[];

extern "C" void sub_141747610() {
    DestroySetting<GameSettings>(fCombatSneakCrossbowMult_Setting);
}
