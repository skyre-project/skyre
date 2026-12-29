// name: Setting_fBloodSplatterDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ca8 is the setting "fBloodSplatterDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ca8[];

extern "C" void sub_141762b90() {
    DestroySetting<GameSettings>(fBloodSplatterDuration_Setting);
}
