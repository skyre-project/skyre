// name: Setting_fHealthDataValue5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077530 is the setting "fHealthDataValue5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077530[];

extern "C" void sub_14173de70() {
    DestroySetting<GameSettings>(fHealthDataValue5_Setting);
}
