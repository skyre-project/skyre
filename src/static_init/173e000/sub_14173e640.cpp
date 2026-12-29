// name: Setting_sHealthDataPrefixWeap6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077590 is the setting "sHealthDataPrefixWeap6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077590[];

extern "C" void sub_14173e640() {
    DestroySetting<GameSettings>(sHealthDataPrefixWeap6_Setting);
}
