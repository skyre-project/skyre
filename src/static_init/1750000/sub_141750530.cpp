// name: Setting_fAIMoveDistanceToRecalcFollowPath_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe40 is the setting "fAIMoveDistanceToRecalcFollowPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe40[];

extern "C" void sub_141750530() {
    DestroySetting<GameSettings>(fAIMoveDistanceToRecalcFollowPath_Setting);
}
