// name: Setting_fProjectileDebugDuration_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9470 is the setting "fProjectileDebugDuration:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9470[];

extern "C" void sub_1417a0c90() {
    DestroySetting<IniSettings>(DAT_1420b9470);
}
