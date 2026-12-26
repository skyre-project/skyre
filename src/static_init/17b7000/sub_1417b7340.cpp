// name: Setting_bFacePathVector_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d47c8 is the setting "bFacePathVector:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d47c8[];

extern "C" void sub_1417b7340() {
    DestroySetting<IniSettings>(DAT_1420d47c8);
}
