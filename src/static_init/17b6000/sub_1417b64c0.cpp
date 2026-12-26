// name: Setting_fMaxEdgeLength_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4130 is the setting "fMaxEdgeLength:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4130[];

extern "C" void sub_1417b64c0() {
    DestroySetting<IniSettings>(DAT_1420d4130);
}
