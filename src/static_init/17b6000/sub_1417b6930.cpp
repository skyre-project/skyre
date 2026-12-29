// name: Setting_uiSmallNavmeshInfoPathSC_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d42b8 is the setting "uiSmallNavmeshInfoPathSC:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d42b8[];

extern "C" void sub_1417b6930() {
    DestroySetting<IniSettings>(uiSmallNavmeshInfoPathSC_Pathfinding_Setting);
}
