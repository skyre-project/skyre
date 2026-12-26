// name: Setting_fCombatSearchLookTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c38 is the setting "fCombatSearchLookTime")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatSearchLookTime[];

extern "C" void sub_14175ffd0() {
    DestroySetting<GameSettings>(Setting_fCombatSearchLookTime);
}
