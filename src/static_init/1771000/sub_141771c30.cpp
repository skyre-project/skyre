// name: Setting_fPerkHeavyArmorJourneymanDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a90 is the setting "fPerkHeavyArmorJourneymanDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8a90[];

extern "C" void sub_141771c30() {
    DestroySetting<GameSettings>(fPerkHeavyArmorJourneymanDamageMult_Setting);
}
