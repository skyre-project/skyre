// name: Setting_fBodyMorphWeaponAdjustMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079d78 is the setting "fBodyMorphWeaponAdjustMult")
#include "types/SettingInit.h"
extern "C" char Setting_fBodyMorphWeaponAdjustMult[];

extern "C" void sub_141743580() {
    DestroySetting<GameSettings>(Setting_fBodyMorphWeaponAdjustMult);
}
