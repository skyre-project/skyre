// name: Setting_fQuadrupedPitchMult_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6878 is the setting "fQuadrupedPitchMult:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6878[];
extern "C" void dtor_141799290();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1e50() throw(...) {
    AddSetting<IniSettings>(fQuadrupedPitchMult_HAVOK_Setting);
    atexit(dtor_141799290);
}
