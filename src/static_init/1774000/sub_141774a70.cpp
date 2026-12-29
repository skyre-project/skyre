// name: Setting_fTrainingBaseCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa350 is the setting "fTrainingBaseCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa350[];

extern "C" void sub_141774a70() {
    DestroySetting<GameSettings>(fTrainingBaseCost_Setting);
}
