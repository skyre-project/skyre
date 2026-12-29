// name: Setting_uMaxNumPhysicsStepsPerUpdateComplex_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d18f8 is the setting "uMaxNumPhysicsStepsPerUpdateComplex:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d18f8[];
extern "C" void dtor_1417b3b80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eae10() throw(...) {
    AddSetting<IniSettings>(uMaxNumPhysicsStepsPerUpdateComplex_HAVOK_Setting);
    crt_atexit(dtor_1417b3b80);
}
