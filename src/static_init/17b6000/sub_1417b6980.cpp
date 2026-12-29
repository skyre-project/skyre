// name: Setting_iMaxAvoidBoxCheckPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d42f8 is the setting "iMaxAvoidBoxCheckPerFrame:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d42f8[];

extern "C" void sub_1417b6980() {
    DestroySetting<IniSettings>(iMaxAvoidBoxCheckPerFrame_Pathfinding_Setting);
}
