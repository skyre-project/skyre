// name: Setting_fSmoothingStepHeight_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4c08 is the setting "fSmoothingStepHeight:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4c08[];

extern "C" void sub_1417b7ab0() {
    DestroySetting<IniSettings>(fSmoothingStepHeight_Pathfinding_Setting);
}
