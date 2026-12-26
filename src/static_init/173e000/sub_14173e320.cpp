// name: Setting_sHealthDataPrefixArmo2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077488 is the setting "sHealthDataPrefixArmo2")
#include "types/SettingInit.h"
extern "C" char DAT_142077488[];

extern "C" void sub_14173e320() {
    DestroySetting<GameSettings>(DAT_142077488);
}
