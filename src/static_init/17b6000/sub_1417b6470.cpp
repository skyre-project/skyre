// name: Setting_fBadTriangleMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4118 is the setting "fBadTriangleMultiplier:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4118[];

extern "C" void sub_1417b6470() {
    DestroySetting<IniSettings>(DAT_1420d4118);
}
