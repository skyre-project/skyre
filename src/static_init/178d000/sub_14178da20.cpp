// name: Setting_bFixNavmeshInfosOnLoad_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b31a0 is the setting "bFixNavmeshInfosOnLoad:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b31a0[];

extern "C" void sub_14178da20() {
    DestroySetting<IniSettings>(DAT_1420b31a0);
}
