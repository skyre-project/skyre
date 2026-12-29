// name: Setting_bHazardDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9440 is the setting "bHazardDebug:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9440[];

extern "C" void sub_1417a0790() {
    DestroySetting<IniSettings>(bHazardDebug_Combat_Setting);
}
