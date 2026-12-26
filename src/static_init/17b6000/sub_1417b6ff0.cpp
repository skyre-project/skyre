// name: Setting_fMaxTimeBlockedByActors_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4590 is the setting "fMaxTimeBlockedByActors:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4590[];

extern "C" void sub_1417b6ff0() {
    DestroySetting<IniSettings>(DAT_1420d4590);
}
