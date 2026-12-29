// name: Setting_bUseRayCasts_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4270 is the setting "bUseRayCasts:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4270[];

extern "C" void sub_1417b6840() {
    DestroySetting<IniSettings>(bUseRayCasts_Pathfinding_Setting);
}
