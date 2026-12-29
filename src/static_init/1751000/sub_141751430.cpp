// name: Setting_fBigBumpSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef40 is the setting "fBigBumpSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ef40[];

extern "C" void sub_141751430() {
    DestroySetting<GameSettings>(fBigBumpSpeed_Setting);
}
