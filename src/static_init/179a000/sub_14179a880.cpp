// name: Setting_fMovementBlockedTimer_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7108 is the setting "fMovementBlockedTimer:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7108[];

extern "C" void sub_14179a880() {
    DestroySetting<IniSettings>(fMovementBlockedTimer_Pathfinding_Setting);
}
