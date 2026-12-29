// name: Setting_iTrainingMasterCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa338 is the setting "iTrainingMasterCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa338[];

extern "C" void sub_141776be0() {
    DestroySetting<GameSettings>(iTrainingMasterCost_Setting);
}
