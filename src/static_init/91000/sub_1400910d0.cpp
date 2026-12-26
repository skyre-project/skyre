// name: Setting_fOverShoulderDragonPosZ_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3e20 is the setting "fOverShoulderDragonPosZ:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420b3e20[];
extern "C" void dtor_141790a80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400910d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3e20);
    atexit(dtor_141790a80);
}
