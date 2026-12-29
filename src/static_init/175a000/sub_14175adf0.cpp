// name: Setting_fCombatCoverWaitTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2648 is the setting "fCombatCoverWaitTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2648[];

extern "C" void sub_14175adf0() {
    DestroySetting<GameSettings>(fCombatCoverWaitTimeMin_Setting);
}
