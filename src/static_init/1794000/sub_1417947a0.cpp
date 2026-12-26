// name: Setting_bChainExplosionDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5770 is the setting "bChainExplosionDebug:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5770[];

extern "C" void sub_1417947a0() {
    DestroySetting<IniSettings>(DAT_1420b5770);
}
