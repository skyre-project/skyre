// name: Setting_iSoundLevelLoud_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef10 is the setting "iSoundLevelLoud")
#include "types/SettingInit.h"
extern "C" char DAT_14209ef10[];

extern "C" void sub_141757ce0() {
    DestroySetting<GameSettings>(DAT_14209ef10);
}
