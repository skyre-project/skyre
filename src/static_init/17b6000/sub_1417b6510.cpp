// name: Setting_fPathingLargeActorRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d40b8 is the setting "fPathingLargeActorRadius:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d40b8[];

extern "C" void sub_1417b6510() {
    DestroySetting<IniSettings>(DAT_1420d40b8);
}
