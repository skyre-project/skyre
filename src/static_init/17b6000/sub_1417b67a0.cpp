// name: Setting_bUseOldPathSmoothing_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4258 is the setting "bUseOldPathSmoothing:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4258[];

extern "C" void sub_1417b67a0() {
    DestroySetting<IniSettings>(DAT_1420d4258);
}
