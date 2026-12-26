// name: Setting_bHazardDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9440 is the setting "bHazardDebug:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9440[];

extern "C" void sub_1417a0790() {
    DestroySetting<IniSettings>(DAT_1420b9440);
}
