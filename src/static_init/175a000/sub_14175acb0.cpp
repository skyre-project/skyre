// name: Setting_fCombatCoverSecondaryThreatMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2558 is the setting "fCombatCoverSecondaryThreatMinDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2558[];

extern "C" void sub_14175acb0() {
    DestroySetting<GameSettings>(fCombatCoverSecondaryThreatMinDistance_Setting);
}
