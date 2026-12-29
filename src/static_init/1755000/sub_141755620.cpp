// name: Setting_fSmallBumpSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef58 is the setting "fSmallBumpSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ef58[];

extern "C" void sub_141755620() {
    DestroySetting<GameSettings>(fSmallBumpSpeed_Setting);
}
