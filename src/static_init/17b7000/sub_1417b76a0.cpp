// name: Setting_fNavmeshBoundsMinTimeOfImpact_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4970 is the setting "fNavmeshBoundsMinTimeOfImpact:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4970[];

extern "C" void sub_1417b76a0() {
    DestroySetting<IniSettings>(fNavmeshBoundsMinTimeOfImpact_Pathfinding_Setting);
}
