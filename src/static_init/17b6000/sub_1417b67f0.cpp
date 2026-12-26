// name: Setting_bUsePathSmoothing_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4210 is the setting "bUsePathSmoothing:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4210[];

extern "C" void sub_1417b67f0() {
    DestroySetting<IniSettings>(DAT_1420d4210);
}
