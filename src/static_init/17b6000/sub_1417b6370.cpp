// name: Setting_iMaxQueuedPathingRequests_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4048 is the setting "iMaxQueuedPathingRequests:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4048[];

extern "C" void sub_1417b6370() {
    DestroySetting<IniSettings>(iMaxQueuedPathingRequests_Pathfinding_Setting);
}
