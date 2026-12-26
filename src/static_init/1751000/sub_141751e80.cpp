// name: Setting_fDetectEventDistanceNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef88 is the setting "fDetectEventDistanceNPC")
#include "types/SettingInit.h"
extern "C" char DAT_14209ef88[];

extern "C" void sub_141751e80() {
    DestroySetting<GameSettings>(DAT_14209ef88);
}
