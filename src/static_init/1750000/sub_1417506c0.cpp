// name: Setting_fAIPursueDistanceLineOfSight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe58 is the setting "fAIPursueDistanceLineOfSight")
#include "types/SettingInit.h"
extern "C" char Setting_fAIPursueDistanceLineOfSight[];

extern "C" void sub_1417506c0() {
    DestroySetting<GameSettings>(Setting_fAIPursueDistanceLineOfSight);
}
