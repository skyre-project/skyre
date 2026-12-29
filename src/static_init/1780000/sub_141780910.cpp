// name: Setting_sInsufficientGoldToTrain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae790 is the setting "sInsufficientGoldToTrain")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae790[];

extern "C" void sub_141780910() {
    DestroySetting<GameSettings>(sInsufficientGoldToTrain_Setting);
}
