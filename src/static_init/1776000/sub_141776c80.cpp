// name: Setting_iTrainingNumAllowedPerLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8730 is the setting "iTrainingNumAllowedPerLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8730[];

extern "C" void sub_141776c80() {
    DestroySetting<GameSettings>(iTrainingNumAllowedPerLevel_Setting);
}
