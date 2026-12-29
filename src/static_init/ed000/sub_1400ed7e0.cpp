// name: Setting_fInAirFallingCharGravityMult_Havok_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2550 is the setting "fInAirFallingCharGravityMult:Havok")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2550[];
extern "C" void dtor_1417b50f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ed7e0() throw(...) {
    AddSetting<IniSettings>(fInAirFallingCharGravityMult_Havok_Setting);
    atexit(dtor_1417b50f0);
}
