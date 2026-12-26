// name: Setting_fOverShoulderDragonPosX_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3e08 is the setting "fOverShoulderDragonPosX:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420b3e08[];
extern "C" void dtor_141790a30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140091050() throw(...) {
    AddSetting<IniSettings>(desc_1420b3e08);
    atexit(dtor_141790a30);
}
