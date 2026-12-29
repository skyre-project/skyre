// name: Setting_bEncounterZoneTargetRestrict_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9d78 is the setting "bEncounterZoneTargetRestrict:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9d78[];
extern "C" void dtor_1417a1b40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ae880() throw(...) {
    AddSetting<IniSettings>(bEncounterZoneTargetRestrict_Combat_Setting);
    crt_atexit(dtor_1417a1b40);
}
