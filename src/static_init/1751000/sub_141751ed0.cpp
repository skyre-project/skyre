// name: Setting_fDetectEventDistancePlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef70 is the setting "fDetectEventDistancePlayer")
#include "types/SettingInit.h"
extern "C" char DAT_14209ef70[];

extern "C" void sub_141751ed0() {
    DestroySetting<GameSettings>(DAT_14209ef70);
}
