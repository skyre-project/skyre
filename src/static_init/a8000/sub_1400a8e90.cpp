// name: Setting_fMinStairSpeed_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b81c8 is the setting "fMinStairSpeed:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b81c8[];
extern "C" void dtor_14179de90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8e90() throw(...) {
    AddSetting<IniSettings>(desc_1420b81c8);
    atexit(dtor_14179de90);
}
