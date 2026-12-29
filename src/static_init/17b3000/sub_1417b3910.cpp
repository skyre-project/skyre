// name: Setting_fMaxTimeComplex_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1910 is the setting "fMaxTimeComplex:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1910[];

extern "C" void sub_1417b3910() {
    DestroySetting<IniSettings>(fMaxTimeComplex_HAVOK_Setting);
}
