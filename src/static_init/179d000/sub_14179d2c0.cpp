// name: Setting_fMagnetismStrafeHeadingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b78c8 is the setting "fMagnetismStrafeHeadingMult:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b78c8[];

extern "C" void sub_14179d2c0() {
    DestroySetting<IniSettings>(fMagnetismStrafeHeadingMult_Combat_Setting);
}
