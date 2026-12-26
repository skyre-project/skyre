// name: Setting_fOverShoulderDragonAddY_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3e38 is the setting "fOverShoulderDragonAddY:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420b3e38[];
extern "C" void dtor_1417909e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090fd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3e38);
    atexit(dtor_1417909e0);
}
