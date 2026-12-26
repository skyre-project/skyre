// name: Setting_fHitCasterSizeLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e300 is the setting "fHitCasterSizeLarge")
#include "types/SettingInit.h"
extern "C" char DAT_14209e300[];

extern "C" void sub_14174dba0() {
    DestroySetting<GameSettings>(DAT_14209e300);
}
