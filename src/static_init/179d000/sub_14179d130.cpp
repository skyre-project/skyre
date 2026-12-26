// name: Setting_fMagnetismLookingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b78f8 is the setting "fMagnetismLookingMult:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b78f8[];

extern "C" void sub_14179d130() {
    DestroySetting<IniSettings>(DAT_1420b78f8);
}
