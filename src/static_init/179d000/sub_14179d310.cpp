// name: Setting_fMagnetismStrafeMaxDistance_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7898 is the setting "fMagnetismStrafeMaxDistance:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7898[];

extern "C" void sub_14179d310() {
    DestroySetting<IniSettings>(fMagnetismStrafeMaxDistance_Combat_Setting);
}
