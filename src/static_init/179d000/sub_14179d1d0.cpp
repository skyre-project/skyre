// name: Setting_fMagnetismObjLookingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7940 is the setting "fMagnetismObjLookingMult:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7940[];

extern "C" void sub_14179d1d0() {
    DestroySetting<IniSettings>(fMagnetismObjLookingMult_Combat_Setting);
}
