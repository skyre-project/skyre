// name: Setting_fLockPickQualityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fcc0 is the setting "fLockPickQualityMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209fcc0[];

extern "C" void sub_141753d20() {
    DestroySetting<GameSettings>(DAT_14209fcc0);
}
