// name: Setting_fFurnitureMarkerAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e30 is the setting "fFurnitureMarkerAngleTolerance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0e30[];

extern "C" void sub_141753320() {
    DestroySetting<GameSettings>(fFurnitureMarkerAngleTolerance_Setting);
}
