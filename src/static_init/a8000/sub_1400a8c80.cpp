// name: Setting_fSprintAngleToPathThreshold_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b81b0 is the setting "fSprintAngleToPathThreshold:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b81b0[];
extern "C" void dtor_14179ddd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8c80() throw(...) {
    AddSetting<IniSettings>(desc_1420b81b0);
    atexit(dtor_14179ddd0);
}
