// name: Setting_iMaxActorsToAvoid_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4578 is the setting "iMaxActorsToAvoid:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4578[];

extern "C" void sub_1417b7130() {
    DestroySetting<IniSettings>(DAT_1420d4578);
}
