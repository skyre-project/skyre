// name: Setting_fDecapInitialSpeed_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6dd0 is the setting "fDecapInitialSpeed:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6dd0[];

extern "C" void sub_141798de0() {
    DestroySetting<IniSettings>(fDecapInitialSpeed_Combat_Setting);
}
