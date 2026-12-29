// name: Setting_fTotalTimePadding_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4438 is the setting "fTotalTimePadding:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4438[];

extern "C" void sub_1417b6d30() {
    DestroySetting<IniSettings>(fTotalTimePadding_Pathfinding_Setting);
}
