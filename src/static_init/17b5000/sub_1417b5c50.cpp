// name: Setting_bWarnIfHighLevelSearchFails_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3da8 is the setting "bWarnIfHighLevelSearchFails:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3da8[];

extern "C" void sub_1417b5c50() {
    DestroySetting<IniSettings>(bWarnIfHighLevelSearchFails_Pathfinding_Setting);
}
