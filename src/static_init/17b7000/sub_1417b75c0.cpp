// name: Setting_fBackPedalAngle_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4918 is the setting "fBackPedalAngle:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4918[];

extern "C" void sub_1417b75c0() {
    DestroySetting<IniSettings>(fBackPedalAngle_Pathfinding_Setting);
}
