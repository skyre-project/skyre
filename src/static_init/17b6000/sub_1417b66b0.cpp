// name: Setting_bCreateDebugInfo_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4228 is the setting "bCreateDebugInfo:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4228[];

extern "C" void sub_1417b66b0() {
    DestroySetting<IniSettings>(bCreateDebugInfo_Pathfinding_Setting);
}
