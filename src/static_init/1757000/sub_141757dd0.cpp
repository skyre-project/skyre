// name: Setting_iSoundLevelVeryLoud_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef28 is the setting "iSoundLevelVeryLoud")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ef28[];

extern "C" void sub_141757dd0() {
    DestroySetting<GameSettings>(iSoundLevelVeryLoud_Setting);
}
