// name: Setting_iDefaultRetryCount_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4c40 is the setting "iDefaultRetryCount:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4c40[];

extern "C" void sub_1417b7ba0() {
    DestroySetting<IniSettings>(iDefaultRetryCount_Pathfinding_Setting);
}
