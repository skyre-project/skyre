// name: Setting_fAIMoveDistanceToRecalcTravelToActor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fdf8 is the setting "fAIMoveDistanceToRecalcTravelToActor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fdf8[];

extern "C" void sub_1417505d0() {
    DestroySetting<GameSettings>(fAIMoveDistanceToRecalcTravelToActor_Setting);
}
