// name: Setting_fFollowerTeleportOffsetFudge_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c38 is the setting "fFollowerTeleportOffsetFudge:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6c38[];

extern "C" void sub_141798e30() {
    DestroySetting<IniSettings>(fFollowerTeleportOffsetFudge_Pathfinding_Setting);
}
