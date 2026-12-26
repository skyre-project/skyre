// name: Setting_fHitCasterSizeSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e2e8 is the setting "fHitCasterSizeSmall")
#include "types/SettingInit.h"
extern "C" char DAT_14209e2e8[];

extern "C" void sub_14174dbf0() {
    DestroySetting<GameSettings>(DAT_14209e2e8);
}
