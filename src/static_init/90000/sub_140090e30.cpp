// name: Setting_fDragonCameraDollyTime_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3ee0 is the setting "fDragonCameraDollyTime:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420b3ee0[];
extern "C" void dtor_1417908f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090e30() throw(...) {
    AddSetting<IniSettings>(desc_1420b3ee0);
    atexit(dtor_1417908f0);
}
