// name: Setting_fMaxCollisionTime_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d47b0 is the setting "fMaxCollisionTime:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fMaxCollisionTime_Pathfinding[];

extern "C" void sub_1417b7390() {
    DestroySetting<IniSettings>(Setting_fMaxCollisionTime_Pathfinding);
}
