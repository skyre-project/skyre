// name: Setting_fBloodSplatterOpacityChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d68 is the setting "fBloodSplatterOpacityChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d68[];

extern "C" void sub_141762f00() {
    DestroySetting<GameSettings>(fBloodSplatterOpacityChance_Setting);
}
