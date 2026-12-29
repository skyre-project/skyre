// name: Setting_fMaxTimeComplex_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1910 is the setting "fMaxTimeComplex:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1910[];
extern "C" void dtor_1417b3910();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eaa80() throw(...) {
    AddSetting<IniSettings>(fMaxTimeComplex_HAVOK_Setting);
    atexit(dtor_1417b3910);
}
