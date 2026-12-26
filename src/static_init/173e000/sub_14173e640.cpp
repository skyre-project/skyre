// name: Setting_sHealthDataPrefixWeap6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077590 is the setting "sHealthDataPrefixWeap6")
#include "types/SettingInit.h"
extern "C" char DAT_142077590[];

extern "C" void sub_14173e640() {
    DestroySetting<GameSettings>(DAT_142077590);
}
