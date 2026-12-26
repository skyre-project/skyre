// name: Setting_iMaxPathRequestsPerFrameTracked_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0ec0 is the setting "iMaxPathRequestsPerFrameTracked:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0ec0[];
extern "C" void dtor_14178ae50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140081960() throw(...) {
    AddSetting<IniSettings>(DAT_1420b0ec0);
    crt_atexit(dtor_14178ae50);
}
