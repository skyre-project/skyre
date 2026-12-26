// name: Setting_fSprintDistToPathThresholdRadiusMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8198 is the setting "fSprintDistToPathThresholdRadiusMult:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b8198[];
extern "C" void dtor_14179de20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8d00() throw(...) {
    AddSetting<IniSettings>(desc_1420b8198);
    atexit(dtor_14179de20);
}
