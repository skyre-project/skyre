// name: Setting_fMovementBlockedTimer_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7108 is the setting "fMovementBlockedTimer:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7108[];

extern "C" void sub_14179a880() {
    DestroySetting<IniSettings>(DAT_1420b7108);
}
