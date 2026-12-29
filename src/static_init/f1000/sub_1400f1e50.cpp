// name: Setting_iMaxQueuedPathingRequests_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4048 is the setting "iMaxQueuedPathingRequests:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4048[];
extern "C" void Setting_iMaxQueuedPathingRequests_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f1e50() throw(...) {
    AddSetting<IniSettings>(iMaxQueuedPathingRequests_Pathfinding_Setting);
    crt_atexit(Setting_iMaxQueuedPathingRequests_Pathfinding_AtExit);
}
