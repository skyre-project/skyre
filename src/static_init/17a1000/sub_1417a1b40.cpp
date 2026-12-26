// name: Setting_bEncounterZoneTargetRestrict_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9d78 is the setting "bEncounterZoneTargetRestrict:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9d78[];

extern "C" void sub_1417a1b40() {
    DestroySetting<IniSettings>(DAT_1420b9d78);
}
