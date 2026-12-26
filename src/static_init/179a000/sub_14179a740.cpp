// name: Setting_fAimDownDegrees_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b70d8 is the setting "fAimDownDegrees:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b70d8[];

extern "C" void sub_14179a740() {
    DestroySetting<IniSettings>(DAT_1420b70d8);
}
