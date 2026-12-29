// name: Setting_sHealthDataPrefixWeap1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077428 is the setting "sHealthDataPrefixWeap1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077428[];

extern "C" void sub_14173e4b0() {
    DestroySetting<GameSettings>(sHealthDataPrefixWeap1_Setting);
}
