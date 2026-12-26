// name: Setting_fPathManagerDebugInfoWindow_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4078 is the setting "fPathManagerDebugInfoWindow:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4078[];

extern "C" void sub_1417b62d0() {
    DestroySetting<IniSettings>(DAT_1420d4078);
}
