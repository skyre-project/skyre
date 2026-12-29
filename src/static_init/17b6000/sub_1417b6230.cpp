// name: Setting_bBackgroundPathing_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4018 is the setting "bBackgroundPathing:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4018[];

extern "C" void sub_1417b6230() {
    DestroySetting<IniSettings>(bBackgroundPathing_Pathfinding_Setting);
}
