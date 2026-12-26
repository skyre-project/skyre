// name: Setting_fAIUseWeaponAnimationTimeoutSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0620 is the setting "fAIUseWeaponAnimationTimeoutSeconds")
#include "types/SettingInit.h"
extern "C" char Setting_fAIUseWeaponAnimationTimeoutSeconds[];

extern "C" void sub_141750df0() {
    DestroySetting<GameSettings>(Setting_fAIUseWeaponAnimationTimeoutSeconds);
}
