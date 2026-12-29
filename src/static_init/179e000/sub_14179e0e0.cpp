// name: Setting_fWarpRequestActorRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8210 is the setting "fWarpRequestActorRadius:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8210[];

extern "C" void sub_14179e0e0() {
    DestroySetting<IniSettings>(fWarpRequestActorRadius_Pathfinding_Setting);
}
