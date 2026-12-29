// name: Setting_fDetectEventDistanceNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef88 is the setting "fDetectEventDistanceNPC")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ef88[];

extern "C" void sub_141751e80() {
    DestroySetting<GameSettings>(fDetectEventDistanceNPC_Setting);
}
