// name: Setting_fMagnetismObjHeadingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7928 is the setting "fMagnetismObjHeadingMult:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7928[];

extern "C" void sub_14179d180() {
    DestroySetting<IniSettings>(fMagnetismObjHeadingMult_Combat_Setting);
}
