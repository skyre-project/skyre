// name: Setting_bUseActorAvoidBox_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d49c0 is the setting "bUseActorAvoidBox:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d49c0[];

extern "C" void sub_1417b7760() {
    DestroySetting<IniSettings>(bUseActorAvoidBox_Pathfinding_Setting);
}
