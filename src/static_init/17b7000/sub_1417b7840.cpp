// name: Setting_bUseTweenedAnimations_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4a28 is the setting "bUseTweenedAnimations:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4a28[];

extern "C" void sub_1417b7840() {
    DestroySetting<IniSettings>(bUseTweenedAnimations_Pathfinding_Setting);
}
