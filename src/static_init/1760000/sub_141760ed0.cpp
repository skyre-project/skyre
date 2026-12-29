// name: Setting_fCombatThreatCacheVelocityTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3770 is the setting "fCombatThreatCacheVelocityTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3770[];

extern "C" void sub_141760ed0() {
    DestroySetting<GameSettings>(fCombatThreatCacheVelocityTime_Setting);
}
