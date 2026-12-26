// name: Setting_fAIMoveDistanceToRecalcTravelPath_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe10 is the setting "fAIMoveDistanceToRecalcTravelPath")
#include "types/SettingInit.h"
extern "C" char DAT_14209fe10[];

extern "C" void sub_141750580() {
    DestroySetting<GameSettings>(DAT_14209fe10);
}
