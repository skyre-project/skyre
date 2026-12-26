// name: Setting_bAvoidBoxTriggersFailure_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d49f0 is the setting "bAvoidBoxTriggersFailure:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d49f0[];

extern "C" void sub_1417b7710() {
    DestroySetting<IniSettings>(DAT_1420d49f0);
}
