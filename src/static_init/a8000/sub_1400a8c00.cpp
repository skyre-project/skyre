// name: Setting_fSprintAccelerationMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8180 is the setting "fSprintAccelerationMult:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b8180[];
extern "C" void dtor_14179dd80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8c00() throw(...) {
    AddSetting<IniSettings>(desc_1420b8180);
    atexit(dtor_14179dd80);
}
