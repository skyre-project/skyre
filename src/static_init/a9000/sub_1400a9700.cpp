// name: Setting_iWarpMaxPathFailureCount_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b81f8 is the setting "iWarpMaxPathFailureCount:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b81f8[];
extern "C" void dtor_14179e130();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9700() throw(...) {
    AddSetting<IniSettings>(desc_1420b81f8);
    atexit(dtor_14179e130);
}
