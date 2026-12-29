// name: Setting_fTotalTimeThreshold_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4420 is the setting "fTotalTimeThreshold:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4420[];

extern "C" void sub_1417b6d80() {
    DestroySetting<IniSettings>(fTotalTimeThreshold_Pathfinding_Setting);
}
