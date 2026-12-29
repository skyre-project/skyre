// name: Setting_fMaxTimeBlockedByActors_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4590 is the setting "fMaxTimeBlockedByActors:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4590[];

extern "C" void sub_1417b6ff0() {
    DestroySetting<IniSettings>(fMaxTimeBlockedByActors_Pathfinding_Setting);
}
