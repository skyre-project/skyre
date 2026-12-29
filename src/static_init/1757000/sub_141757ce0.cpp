// name: Setting_iSoundLevelLoud_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef10 is the setting "iSoundLevelLoud")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ef10[];

extern "C" void sub_141757ce0() {
    DestroySetting<GameSettings>(iSoundLevelLoud_Setting);
}
