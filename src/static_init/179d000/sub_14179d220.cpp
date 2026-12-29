// name: Setting_fMagnetismObjStrafeHeadingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7910 is the setting "fMagnetismObjStrafeHeadingMult:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7910[];

extern "C" void sub_14179d220() {
    DestroySetting<IniSettings>(fMagnetismObjStrafeHeadingMult_Combat_Setting);
}
