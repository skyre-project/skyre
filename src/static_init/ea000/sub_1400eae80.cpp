// name: Setting_uMaxNumPhysicsStepsPerUpdate_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d18e0 is the setting "uMaxNumPhysicsStepsPerUpdate:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d18e0[];
extern "C" void dtor_1417b3bd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eae80() throw(...) {
    AddSetting<IniSettings>(DAT_1420d18e0);
    crt_atexit(dtor_1417b3bd0);
}
