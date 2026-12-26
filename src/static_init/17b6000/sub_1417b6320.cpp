// name: Setting_iMaxHavokRequestsPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4060 is the setting "iMaxHavokRequestsPerFrame:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4060[];

extern "C" void sub_1417b6320() {
    DestroySetting<IniSettings>(DAT_1420d4060);
}
