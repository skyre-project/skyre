// name: Setting_bCutDoors_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3250 is the setting "bCutDoors:Pathfinding")
#include "types/SettingInit.h"
extern "C" char bCutDoors[];

extern "C" void sub_14178db20() {
    DestroySetting<IniSettings>(bCutDoors);
}
