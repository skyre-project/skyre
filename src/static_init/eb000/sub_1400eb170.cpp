// name: Setting_fCharControllerWarpDistSqr_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d19d8 is the setting "fCharControllerWarpDistSqr:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d19d8[];
extern "C" void dtor_1417b3d70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eb170() throw(...) {
    AddSetting<IniSettings>(fCharControllerWarpDistSqr_HAVOK_Setting);
    atexit(dtor_1417b3d70);
}
