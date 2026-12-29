// name: Setting_bProjectileDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9458 is the setting "bProjectileDebug:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9458[];

extern "C" void sub_1417a0b30() {
    DestroySetting<IniSettings>(bProjectileDebug_Combat_Setting);
}
