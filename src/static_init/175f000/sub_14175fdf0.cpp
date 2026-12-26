// name: Setting_fCombatSearchInvestigateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c20 is the setting "fCombatSearchInvestigateTime")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatSearchInvestigateTime[];

extern "C" void sub_14175fdf0() {
    DestroySetting<GameSettings>(Setting_fCombatSearchInvestigateTime);
}
