// name: Setting_bSlowDownForActorAvoidance_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4608 is the setting "bSlowDownForActorAvoidance:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4608[];

extern "C" void sub_1417b71e0() {
    DestroySetting<IniSettings>(DAT_1420d4608);
}
