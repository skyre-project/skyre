// name: Setting_fCombatThreatProximityExplosionAvoidTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5028 is the setting "fCombatThreatProximityExplosionAvoidTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5028[];

extern "C" void sub_141765840() {
    DestroySetting<GameSettings>(fCombatThreatProximityExplosionAvoidTime_Setting);
}
