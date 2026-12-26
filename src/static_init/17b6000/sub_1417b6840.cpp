// name: Setting_bUseRayCasts_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4270 is the setting "bUseRayCasts:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4270[];

extern "C" void sub_1417b6840() {
    DestroySetting<IniSettings>(DAT_1420d4270);
}
