// name: Setting_bUseActorAvoidance_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d44d0 is the setting "bUseActorAvoidance:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d44d0[];

extern "C" void sub_1417b6e10() {
    DestroySetting<IniSettings>(DAT_1420d44d0);
}
