// name: Setting_fCombatSneakHandMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b390 is the setting "fCombatSneakHandMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b390[];

extern "C" void sub_141747660() {
    DestroySetting<GameSettings>(fCombatSneakHandMult_Setting);
}
