// name: Setting_bAvoidBoxTriggersFailure_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d49f0 is the setting "bAvoidBoxTriggersFailure:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d49f0[];

extern "C" void sub_1417b7710() {
    DestroySetting<IniSettings>(bAvoidBoxTriggersFailure_Pathfinding_Setting);
}
