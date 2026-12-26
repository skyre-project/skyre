// name: Setting_fMagnetismStrafeBaseSpeed_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b78b0 is the setting "fMagnetismStrafeBaseSpeed:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b78b0[];

extern "C" void sub_14179d270() {
    DestroySetting<IniSettings>(DAT_1420b78b0);
}
