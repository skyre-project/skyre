// name: Setting_fCombatSneakBowMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b438 is the setting "fCombatSneakBowMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b438[];

extern "C" void sub_1417475c0() {
    DestroySetting<GameSettings>(fCombatSneakBowMult_Setting);
}
