// name: Setting_fCombatCoverObstacleMovedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2540 is the setting "fCombatCoverObstacleMovedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2540[];

extern "C" void sub_14175a990() {
    DestroySetting<GameSettings>(fCombatCoverObstacleMovedTime_Setting);
}
