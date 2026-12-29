// name: Setting_fBloodSplatterCountDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e58 is the setting "fBloodSplatterCountDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e58[];

extern "C" void sub_141762af0() {
    DestroySetting<GameSettings>(fBloodSplatterCountDamageMult_Setting);
}
