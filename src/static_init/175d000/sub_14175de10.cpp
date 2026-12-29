// name: Setting_fCombatMagicDisarmRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e10 is the setting "fCombatMagicDisarmRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2e10[];

extern "C" void sub_14175de10() {
    DestroySetting<GameSettings>(fCombatMagicDisarmRestrictTime_Setting);
}
