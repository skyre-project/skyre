// name: Setting_iTrainingExpertCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa320 is the setting "iTrainingExpertCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa320[];

extern "C" void sub_141776aa0() {
    DestroySetting<GameSettings>(iTrainingExpertCost_Setting);
}
