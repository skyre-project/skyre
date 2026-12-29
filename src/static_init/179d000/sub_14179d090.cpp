// name: Setting_fIronSightsZoomDefault_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b77c0 is the setting "fIronSightsZoomDefault:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b77c0[];

extern "C" void sub_14179d090() {
    DestroySetting<IniSettings>(fIronSightsZoomDefault_Combat_Setting);
}
