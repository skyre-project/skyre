// name: Setting_sHealthDataPrefixWeap5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077548 is the setting "sHealthDataPrefixWeap5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077548[];

extern "C" void sub_14173e5f0() {
    DestroySetting<GameSettings>(sHealthDataPrefixWeap5_Setting);
}
