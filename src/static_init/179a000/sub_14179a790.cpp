// name: Setting_fAimUpDegrees_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b70c0 is the setting "fAimUpDegrees:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b70c0[];

extern "C" void sub_14179a790() {
    DestroySetting<IniSettings>(fAimUpDegrees_Combat_Setting);
}
