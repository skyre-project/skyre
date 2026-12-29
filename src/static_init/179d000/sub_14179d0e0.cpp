// name: Setting_fMagnetismHeadingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b78e0 is the setting "fMagnetismHeadingMult:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b78e0[];

extern "C" void sub_14179d0e0() {
    DestroySetting<IniSettings>(fMagnetismHeadingMult_Combat_Setting);
}
