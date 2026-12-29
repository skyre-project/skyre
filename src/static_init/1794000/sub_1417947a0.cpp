// name: Setting_bChainExplosionDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5770 is the setting "bChainExplosionDebug:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5770[];

extern "C" void sub_1417947a0() {
    DestroySetting<IniSettings>(bChainExplosionDebug_Combat_Setting);
}
