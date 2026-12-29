// name: Setting_bStaticAvoidanceTriggerMovementBlocked_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4408 is the setting "bStaticAvoidanceTriggerMovementBlocked:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4408[];

extern "C" void sub_1417b6ba0() {
    DestroySetting<IniSettings>(bStaticAvoidanceTriggerMovementBlocked_Pathfinding_Setting);
}
