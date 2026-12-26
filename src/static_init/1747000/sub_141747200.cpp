// name: Setting_bAimSights_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b308 is the setting "bAimSights:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_14207b308[];

extern "C" void sub_141747200() {
    DestroySetting<IniSettings>(DAT_14207b308);
}
