// name: Setting_sHealthDataPrefixWeap4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077500 is the setting "sHealthDataPrefixWeap4")
#include "types/SettingInit.h"
extern "C" char DAT_142077500[];

extern "C" void sub_14173e5a0() {
    DestroySetting<GameSettings>(DAT_142077500);
}
