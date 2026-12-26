// name: Setting_fCombatSearchStartWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ae8 is the setting "fCombatSearchStartWaitTime")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatSearchStartWaitTime[];

extern "C" void sub_141760110() {
    DestroySetting<GameSettings>(Setting_fCombatSearchStartWaitTime);
}
