// name: Setting_fMagnetismObjLookingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7940 is the setting "fMagnetismObjLookingMult:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7940[];

extern "C" void sub_14179d1d0() {
    DestroySetting<IniSettings>(DAT_1420b7940);
}
