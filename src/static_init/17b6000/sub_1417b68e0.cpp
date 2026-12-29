// name: Setting_bUseTangentSmoothing_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d42a0 is the setting "bUseTangentSmoothing:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d42a0[];

extern "C" void sub_1417b68e0() {
    DestroySetting<IniSettings>(bUseTangentSmoothing_Pathfinding_Setting);
}
