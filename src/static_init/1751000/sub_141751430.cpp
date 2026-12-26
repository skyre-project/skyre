// name: Setting_fBigBumpSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef40 is the setting "fBigBumpSpeed")
#include "types/SettingInit.h"
extern "C" char DAT_14209ef40[];

extern "C" void sub_141751430() {
    DestroySetting<GameSettings>(DAT_14209ef40);
}
