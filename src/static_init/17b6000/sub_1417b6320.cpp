// name: Setting_iMaxHavokRequestsPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4060 is the setting "iMaxHavokRequestsPerFrame:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4060[];

extern "C" void sub_1417b6320() {
    DestroySetting<IniSettings>(iMaxHavokRequestsPerFrame_Pathfinding_Setting);
}
