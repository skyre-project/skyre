// name: Setting_fCombatPathingRetryWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d88 is the setting "fCombatPathingRetryWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3d88[];

extern "C" void sub_14175ef90() {
    DestroySetting<GameSettings>(fCombatPathingRetryWaitTime_Setting);
}
