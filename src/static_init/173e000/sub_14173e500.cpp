// name: Setting_sHealthDataPrefixWeap2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077470 is the setting "sHealthDataPrefixWeap2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077470[];

extern "C" void sub_14173e500() {
    DestroySetting<GameSettings>(sHealthDataPrefixWeap2_Setting);
}
