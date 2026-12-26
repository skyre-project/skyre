// name: Setting_sHealthDataPrefixArmo5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077560 is the setting "sHealthDataPrefixArmo5")
#include "types/SettingInit.h"
extern "C" char DAT_142077560[];

extern "C" void sub_14173e410() {
    DestroySetting<GameSettings>(DAT_142077560);
}
