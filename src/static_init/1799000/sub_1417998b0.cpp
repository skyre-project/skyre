// name: Setting_bPlayerAlwaysStaggered_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6e60 is the setting "bPlayerAlwaysStaggered:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6e60[];

extern "C" void sub_1417998b0() {
    DestroySetting<IniSettings>(bPlayerAlwaysStaggered_Combat_Setting);
}
