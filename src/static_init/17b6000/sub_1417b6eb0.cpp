// name: Setting_fAvoidNodeRadiusAdd_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d45a8 is the setting "fAvoidNodeRadiusAdd:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d45a8[];

extern "C" void sub_1417b6eb0() {
    DestroySetting<IniSettings>(fAvoidNodeRadiusAdd_Pathfinding_Setting);
}
