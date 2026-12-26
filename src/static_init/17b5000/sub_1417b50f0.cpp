// name: Setting_fInAirFallingCharGravityMult_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2550 is the setting "fInAirFallingCharGravityMult:Havok")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2550[];

extern "C" void sub_1417b50f0() {
    DestroySetting<IniSettings>(DAT_1420d2550);
}
