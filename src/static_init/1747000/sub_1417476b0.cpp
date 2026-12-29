// name: Setting_fCombatSneakStaffMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b450 is the setting "fCombatSneakStaffMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b450[];

extern "C" void sub_1417476b0() {
    DestroySetting<GameSettings>(fCombatSneakStaffMult_Setting);
}
