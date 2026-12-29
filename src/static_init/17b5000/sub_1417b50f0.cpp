// name: Setting_fInAirFallingCharGravityMult_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2550 is the setting "fInAirFallingCharGravityMult:Havok")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2550[];

extern "C" void sub_1417b50f0() {
    DestroySetting<IniSettings>(fInAirFallingCharGravityMult_Havok_Setting);
}
