// name: Setting_fMagnetismStrafeHeadingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b78c8 is the setting "fMagnetismStrafeHeadingMult:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b78c8[];

extern "C" void sub_14179d2c0() {
    DestroySetting<IniSettings>(DAT_1420b78c8);
}
