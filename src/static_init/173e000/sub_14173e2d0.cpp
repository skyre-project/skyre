// name: Setting_sHealthDataPrefixArmo1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077440 is the setting "sHealthDataPrefixArmo1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077440[];

extern "C" void sub_14173e2d0() {
    DestroySetting<GameSettings>(sHealthDataPrefixArmo1_Setting);
}
